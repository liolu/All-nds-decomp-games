/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02016cf0();
void func_020abc14();
void func_ov076_022252bc();
void func_02016c68();
void func_020b01d8();
void func_020af480();
extern M2C_UNK data_ov076_02227050;
extern M2C_UNK data_ov076_02227170;

void func_ov076_02225414(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    s32 sp0[2];

    func_02016cf0(arg0, (s32) &data_ov076_02227170);
    func_020abc14((s32) sp0, arg2);
    func_ov076_022252bc(arg0 + 0x1C, arg1, (s32) sp0);
    func_02016c68((s32) sp0);
    func_020b01d8(arg0 + 0xA8, arg3);
    M2C_FIELD(arg0, u8 *, 0xB0)  = (u8) arg4;
    M2C_FIELD(arg0, s8 *, 0xB1)  = 0;
    M2C_FIELD(arg0, s32 *, 0xC8) = 0;
    M2C_FIELD(arg0, s8 *, 0xCC)  = 0;
    M2C_FIELD(arg0, s8 *, 0xCD)  = 0;
    M2C_FIELD(arg0, s8 *, 0xE0)  = 1;
    M2C_FIELD(arg0, s8 *, 0xE1)  = 0;
    M2C_FIELD(arg0, s8 *, 0xE2)  = 1;
    M2C_FIELD(arg0, s8 *, 0xE3)  = 1;
    M2C_FIELD(arg0, s8 *, 0xE4)  = 0;
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    func_020af480(arg0, *(PAIR8 *) (&data_ov076_02227050));
}
