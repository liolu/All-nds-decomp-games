/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020f8480();
s32 func_01ff8a58();
void func_020f8560();
void func_02050b04();
extern M2C_UNK data_021e1a3c;

void func_020f7b74(void *arg0, s32 arg1, s32 *arg2) {
    s32 sp0;

    M2C_FIELD(arg0, s32 *, 0x1898) = arg1;
    M2C_FIELD(arg0, s32 *, 0x189C) = 0;
    M2C_FIELD(arg0, s8 *, 0x18DC)  = 0;
    M2C_FIELD(arg0, s8 *, 0x18DD)  = 0;
    M2C_FIELD(arg0, s32 *, 0x18A8) = 8;
    M2C_FIELD(arg0, s8 *, 0x18DE)  = 0;
    M2C_FIELD(arg0, s32 *, 0x1894) = 0;
    M2C_FIELD(arg0, s8 *, 0x18D8)  = 0x3A;
    M2C_FIELD(arg0, s8 *, 0x18DB)  = 0;
    func_020f8480((s32) arg0);
    M2C_FIELD(arg0, s32 *, 0x18AC) = 0;
    M2C_FIELD(arg0, s32 *, 0x18B0) = 0;
    M2C_FIELD(arg0, s32 *, 0x18B4) = 0;
    M2C_FIELD(arg0, s32 *, 0x18BC) = 0;
    M2C_FIELD(arg0, s32 *, 0x18C0) = 0;
    M2C_FIELD(arg0, s32 *, 0x80)   = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x18B8) = (s32) (func_01ff8a58(0x2E4) + 0xA);
    M2C_FIELD(arg0, s8 *, 0x18D4)  = 0;
    sp0                            = *arg2;
    func_020f8560((s32) arg0, (s32) &sp0, 0);
    M2C_FIELD(arg0, s32 *, 0x1888) = 0;
    func_02050b04((s32) &data_021e1a3c);
}
