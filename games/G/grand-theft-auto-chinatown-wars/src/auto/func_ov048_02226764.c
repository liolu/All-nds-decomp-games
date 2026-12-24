/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02016cbc();
void func_020b01d8();
void func_020abc28();
void func_020af480();
extern M2C_UNK data_ov048_022279d0;

void func_ov048_02226764(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    func_02016cbc(arg0 + 0x44, arg4);
    func_02016cbc(arg0 + 0x4C, arg5);
    func_020b01d8(arg0 + 0x70, arg2);
    func_020abc28(arg0 + 0x54, arg3);
    M2C_FIELD(arg0, s32 *, 0x5C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x3C) = -1;
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov048_022279d0));
}
