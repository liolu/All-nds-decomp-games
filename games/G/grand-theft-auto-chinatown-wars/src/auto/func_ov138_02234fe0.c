/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004948();                         /* extern */
M2C_UNK func_02007ac4();         /* extern */
M2C_UNK func_020088d4();         /* extern */
M2C_UNK func_0200bda4();                         /* extern */
M2C_UNK func_020545f8();                            /* extern */
M2C_UNK func_02060c50();         /* extern */
M2C_UNK func_0206255c();                   /* extern */
extern M2C_UNK data_021716a4;
extern M2C_UNK data_02178980;
extern M2C_UNK data_02178a30;
extern M2C_UNK data_021e1a48;
extern M2C_UNK data_021e26bc;
extern M2C_UNK data_027e0118;

void func_ov138_02234fe0(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r5;
    s32 temp_r5_2;
    void **temp_r0;

    func_020545f8();
    M2C_FIELD(&data_021716a4, s32 *, 0xC)  = (s32) M2C_FIELD(arg0, s32 *, 0x19C);
    M2C_FIELD(&data_02178980, s32 *, 0x30) = 0;
    M2C_FIELD(&data_02178980, s32 *, 0x34) = 0;
    temp_r0                                = M2C_FIELD(arg0, void ***, 0xA4);
    if (temp_r0 != NULL) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
    }
    M2C_FIELD(arg0, void ***, 0xA4) = NULL;
    temp_r1                         = M2C_FIELD(arg0, s32 *, 0xAC);
    if (temp_r1 != 0) {
        func_02007ac4(&data_027e0118, temp_r1, 1);
        M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    }
    temp_r5 = M2C_FIELD(arg0, s32 *, 0x90);
    if (temp_r5 != 0) {
        if (temp_r5 != 0) {
            func_0200bda4(temp_r5);
            func_02004948(temp_r5);
        }
        M2C_FIELD(arg0, s32 *, 0x90) = 0;
    }
    temp_r5_2 = M2C_FIELD(arg0, s32 *, 0xA8);
    if (temp_r5_2 != 0) {
        if (temp_r5_2 != 0) {
            func_0200bda4(temp_r5_2);
            func_02004948(temp_r5_2);
        }
        M2C_FIELD(arg0, s32 *, 0xA8) = 0;
    }
    temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x1A4);
    if (temp_r1_2 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_2, 1);
        M2C_FIELD(arg0, s32 *, 0x1A4) = 0;
    }
    func_020088d4(&data_02178a30, 1, 1);
    func_020088d4(&data_02178a30, 1, 2);
    func_020088d4(&data_02178a30, 0, 2);
    func_02060c50(&data_021e26bc, 0, 3);
    func_0206255c(&data_021e1a48);
}
