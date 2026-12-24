/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02016cbc();
void func_020abc28();
void func_020af480();
extern M2C_UNK data_ov051_0222e6f8;

void func_ov051_02229e98(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    func_02016cbc(arg0 + 0x34, arg1);
    func_02016cbc(arg0 + 0x3C, arg2);
    func_02016cbc(arg0 + 0x44, arg3);
    func_02016cbc(arg0 + 0x4C, arg4);
    func_020abc28(arg0 + 0x54, arg5);
    func_020af480(arg0, *(PAIR8 *) (&data_ov051_0222e6f8));
}
