/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
M2C_UNK func_02011b74();                            /* extern */
s32 func_02013fc4();                                /* extern */
M2C_UNK func_02034574();               /* extern */
s32 func_020349a4();         /* extern */
M2C_UNK func_02035e4c();                            /* extern */
s32 func_02039dac();                        /* extern */
s32 func_02039e1c();                        /* extern */
s32 func_0203a27c();    /* extern */
extern s32 data_02106a68;

void func_0203d698(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    M2C_FIELD(arg0, s32 *, 4)    = func_02039e1c(data_02106a68, 0);
    M2C_FIELD(arg0, s32 *, 8)    = func_02039e1c(data_02106a68, 1);
    M2C_FIELD(arg0, s32 *, 0xC)  = func_02039dac(data_02106a68, 7);
    M2C_FIELD(arg0, s32 *, 0x10) = func_02039dac(data_02106a68, 8);
    M2C_FIELD(arg0, s32 *, 0x14) = func_02039dac(data_02106a68, 9);
    M2C_FIELD(arg0, s32 *, 0x18) = func_02039dac(data_02106a68, 0xA);
    M2C_FIELD(arg0, s32 *, 0x1C) = func_02039dac(data_02106a68, 0xB);
    M2C_FIELD(arg0, s32 *, 0x20) = func_02039dac(data_02106a68, 0xC);
    func_02011b48();
    func_02011b74();
    temp_r0                      = func_02013fc4();
    temp_r0_2                    = func_020349a4(temp_r0, 0, 0, 0x60, 0x18);
    M2C_FIELD(arg0, s32 *, 0x24) = temp_r0_2;
    func_02034574(temp_r0_2, 0x80, 1);
    temp_r0_3                    = func_020349a4(temp_r0, 0, 0, 0x28, 0x10);
    M2C_FIELD(arg0, s32 *, 0x28) = temp_r0_3;
    func_02034574(temp_r0_3, 0x80, 1);
    M2C_FIELD(arg0, s32 *, 0) = func_0203a27c(data_02106a68, 8, 9, 0x10, 7, 0);
    func_02035e4c();
}
