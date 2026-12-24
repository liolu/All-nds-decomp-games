/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020aac08();
void func_020aabfc();
void func_020af480();
void func_020af454();
extern M2C_UNK data_ov101_0222c5c0;

void func_ov101_02228394(s32 arg0, s32 arg1) {
    if (func_020aac08(arg0 + 0x28) != 0) {
        if (arg1 != 0) {
            func_020aabfc(arg0 + 0x28, 1);
            func_020af480(arg0, *(PAIR8 *) (&data_ov101_0222c5c0));
            return;
        }
        func_020af454(arg0);
        func_020aabfc(arg0 + 0x28, 0);
    }
}
