#include"http_server.hpp"

int main()
{
    // int x = 10;
    // while(x--)
    // {
    //     pid_t pd = fork();
    //     if(pd < 0)
    //     {
    //         std::cerr << "fork error" << std::endl;
    //     }
    //     else if(pd == 0)
    //     {
            Socket sk;
            sk.create_client_link(9091, "127.0.0.1");
            sk.reuse_address_port();
            char buf[10240] = {0};
            // std::string str("PUT /hello.txt HTTP/1.1\r\nConnection: keep-alive\r\n");
            std::string str("GET / HTTP/1.1\r\n\r\n");
            // Buffer body;
            // Util::read_file("./hello.txt", body);
            // str += "Content-Length: " + std::to_string(body.effective_read_area());
            // std::cout << body.effective_read_area() << std::endl;
            // str += "\r\n\r\n";
            // str += body.read_as_string(body.effective_read_area());
            // Connection: keep-alive\r\n
            // Content-Length: 100\r\n
            // getline(std::cin, str);
            // if(str == "quit") break;
            ssize_t ret = sk.Send((void*)str.c_str(), str.size());
            std::cout << "Send " << ret << std::endl;
            if(ret < 0) { std::cout << "send error, over." << std::endl; }
            // ret = sk.Send((void*)str.c_str(), str.size());
            // std::cout << "Send " << ret << std::endl;
            // if(ret < 0) { std::cout << "send error, over." << std::endl; }
            // ret = sk.Send((void*)str.c_str(), str.size());
            // std::cout << "Send " << ret << std::endl;
            // if(ret < 0) { std::cout << "send error, over." << std::endl; }
            ret = sk.Recv(buf, 10240); // 一次收不完会发rst
            std::cout << "Recv " << ret << std::endl;
            // if(ret < 0) { std::cout << "link is over, quit." << std::endl; }
            // buf[ret] = 0;
            // std::cout << buf << std::endl;
            sleep(30);
            // return 0;
    //     }
    // }
    return 0;
}