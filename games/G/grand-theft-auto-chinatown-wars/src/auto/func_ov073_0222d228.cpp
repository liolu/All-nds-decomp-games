/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020abc28(...);
void func_02016cbc(...);
void func_020b01d8(...);
void func_020af480(...);
extern M2C_UNK data_ov073_022311c0;

void func_ov073_0222d228(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_020abc28(arg0 + 0x58, arg1);
    func_02016cbc(arg0 + 0x40, arg3);
    func_02016cbc(arg0 + 0x38, arg2);
    func_020b01d8(arg0 + 0x98, arg4);
    func_020af480(arg0, *(PAIR8 *) (&data_ov073_022311c0));
}
}
