/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004948();                         /* extern */
M2C_UNK func_0200534c();                            /* extern */
M2C_UNK func_02007728();              /* extern */
M2C_UNK func_02007ac4();         /* extern */
M2C_UNK func_020088d4();         /* extern */
M2C_UNK func_02008efc();              /* extern */
M2C_UNK func_0200bda4();                         /* extern */
M2C_UNK func_020545f8();                            /* extern */
M2C_UNK func_0205d7c8();                   /* extern */
M2C_UNK func_0205dcb4();                   /* extern */
M2C_UNK func_02060c50();         /* extern */
M2C_UNK func_020627e4();                   /* extern */
M2C_UNK func_0206fe78();                      /* extern */
M2C_UNK func_0206fe88();                      /* extern */
extern M2C_UNK data_02178a30;
extern M2C_UNK data_021e1a48;
extern M2C_UNK data_021e1ae8;
extern M2C_UNK data_021e1b7c;
extern M2C_UNK data_021e263c;
extern M2C_UNK data_021e26bc;
extern M2C_UNK data_027e0118;

void func_ov120_022350ac(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r5;
    s32 temp_r5_2;

    func_020545f8();
    func_020088d4(&data_02178a30, 1, 1);
    func_020088d4(&data_02178a30, 1, 2);
    M2C_FIELD(arg0, s32 *, 0x2B4) = 0;
    func_02008efc(&data_02178a30, 1);
    func_02008efc(&data_02178a30, 0);
    func_02007728(&data_027e0118, 0);
    func_020088d4(&data_02178a30, 0, 2);
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x29C);
    if (temp_r1 != 0) {
        func_02007ac4(&data_027e0118, temp_r1, 1);
        M2C_FIELD(arg0, s32 *, 0x29C) = 0;
    }
    temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x2A0);
    if (temp_r1_2 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_2, 1);
        M2C_FIELD(arg0, s32 *, 0x2A0) = 0;
    }
    temp_r1_3 = M2C_FIELD(arg0, s32 *, 0x2A4);
    if (temp_r1_3 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_3, 1);
        M2C_FIELD(arg0, s32 *, 0x2A4) = 0;
    }
    temp_r1_4 = M2C_FIELD(arg0, s32 *, 0x2A8);
    if (temp_r1_4 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_4, 0);
        M2C_FIELD(arg0, s32 *, 0x2A8) = 0;
    }
    temp_r5 = M2C_FIELD(arg0, s32 *, 0x90);
    if (temp_r5 != 0) {
        if (temp_r5 != 0) {
            func_0200bda4(temp_r5);
            func_02004948(temp_r5);
        }
        M2C_FIELD(arg0, s32 *, 0x90) = 0;
    }
    temp_r5_2 = M2C_FIELD(arg0, s32 *, 0x2B8);
    if (temp_r5_2 != 0) {
        if (temp_r5_2 != 0) {
            func_0200bda4(temp_r5_2);
            func_02004948(temp_r5_2);
        }
        M2C_FIELD(arg0, s32 *, 0x2B8) = 0;
    }
    func_020627e4(&data_021e1a48);
    func_02060c50(&data_021e26bc, 0, 3);
    if (M2C_FIELD(&data_021e1b7c, u8 *, 4) != 0) {
        func_0205d7c8(&data_021e1ae8);
    }
    M2C_FIELD(M2C_FIELD(&data_021e263c, void **, 0x18), s8 *, 0x64C) = 0;
    func_0200534c();
    func_0205dcb4(&data_021e1ae8);
    func_0206fe78(M2C_FIELD(&data_021e263c, void **, 0x18));
    func_0206fe88(M2C_FIELD(&data_021e263c, void **, 0x18));
}
