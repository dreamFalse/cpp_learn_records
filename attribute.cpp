// __attribute__是GNUC的一大特色,可以设置函数属性(Function Attribute),
// 变量属性(Variable Attribute)和类型属性(Type Attribute)
// __attribute__ 语法格式为 __attribute__((attribute-list))
#include <iostream>

// aligned 指定对象的对齐格式
struct S {
    short b[3];
} __attribute__ ((aligned(8))); 
typedef int int32_t __attribute__ ((aligned (8)));

// at 绝对定位,可以把变量或函数绝对定位到Flash中,或者定位到RAM
// 1. 定位到flash中,一般用于固化信息,如出厂设置的参数,上位机配置参数.
const u16 gFlashDefValue[512] __attribute__((at(0x0800F000))) = {0x1111,0x1111,0x1111,0x0111,0x0111,0x0111};//定位在flash中,其他flash补充为00
const u16 gflashdata__attribute__((at(0x0800F000))) = 0xFFFF;



/* __attribute__((visibility("default"))) */
// https://www.cnblogs.com/bugutian/articles/4746946.html
/* 
visibility 用于设置动态链接库中函数的可见性,将变量或函数设置为hidden,则
该故号仅在本.so中可见,在其他库中则不可见 
g++ 在编译时,可用参数 -fvisibility指定所有符号的可见性

在大型程序中,程序调用某函数A，A函数存在于两个动态链接库liba.so,libb.so中，
并且程序执行需要链接这两个库，此时程序调用的A函数到底是来自于a还是b呢？
*/