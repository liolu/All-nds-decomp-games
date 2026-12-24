/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02016cf0(...);
void func_020abc28(...);
s32 func_020b7774(...);
void func_02016cbc(...);
void func_020af480(...);
extern M2C_UNK data_ov083_0222dbd0;
extern M2C_UNK data_ov083_0222ddb4;

void func_ov083_022278a4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_02016cf0(arg0, (s32) &data_ov083_0222ddb4);
    func_020abc28(arg0 + 0x1C, arg1);
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) (arg2);
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (func_020b7774(0xF0, 0x105));
    func_02016cbc(arg0 + 0x38, arg3);
    func_020af480(arg0, *(PAIR8 *) (&data_ov083_0222dbd0));
}
}
