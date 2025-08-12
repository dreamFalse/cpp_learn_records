#include<iostream>
#include<memory>
#include<thread>

class AsyncWorker : public std::enable_shared_from_this<AsyncWorker> {
    public:
        void startAsyncOperation() {
            // 假设这是一个异步操作的模拟
            auto self = shared_from_this(); // 获取自身的shared_ptr
            std::thread([self]() {
                // 在异步线程中使用self, 确保对象不被销毁
                self->doWork();
            }).detach();
        }

        void doWork() {
            std::cout<<"Async work is done. "<<std::endl;
        }
};

int main() 
{
    auto worker = std::make_shared<AsyncWorker>();
    worker->startAsyncOperation();
    // 主线程可能在此退出，但AsyncWorker对象仍然存活，直到异步操作完成
    std::this_thread::sleep_for(std::chrono::seconds(1));
    return 0;
}
