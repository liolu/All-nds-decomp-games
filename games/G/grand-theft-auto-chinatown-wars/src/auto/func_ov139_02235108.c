/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004948();                         /* extern */
M2C_UNK func_02007ac4();         /* extern */
M2C_UNK func_020088d4();         /* extern */
M2C_UNK func_02008efc();              /* extern */
M2C_UNK func_0200bda4();                         /* extern */
M2C_UNK func_020545f8();                            /* extern */
M2C_UNK func_0205d7c8();                   /* extern */
extern M2C_UNK data_02178a30;
extern M2C_UNK data_021e1ae8;
extern M2C_UNK data_021e1b7c;
extern M2C_UNK data_027e0118;

void func_ov139_02235108(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r5;
    s32 temp_r5_2;
    void **temp_r0;
    void **temp_r0_2;

    func_020545f8();
    if (M2C_FIELD(&data_021e1b7c, u8 *, 4) != 0) {
        func_0205d7c8(&data_021e1ae8);
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 0xAC);
    if (temp_r1 != 0) {
        func_02007ac4(&data_027e0118, temp_r1, 0);
    }
    temp_r1_2 = M2C_FIELD(arg0, s32 *, 0xB0);
    if (temp_r1_2 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_2, 0);
    }
    temp_r1_3 = M2C_FIELD(arg0, s32 *, 0xB4);
    if (temp_r1_3 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_3, 1);
        M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    }
    temp_r0 = M2C_FIELD(arg0, void ***, 0xA0);
    if (temp_r0 != NULL) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
    }
    M2C_FIELD(arg0, void ***, 0xA0) = NULL;
    temp_r0_2                       = M2C_FIELD(arg0, void ***, 0xA4);
    if (temp_r0_2 != NULL) {
        M2C_FIELD(*temp_r0_2, M2C_UNK(**)(), 4)(temp_r0_2);
    }
    M2C_FIELD(arg0, void ***, 0xA4) = NULL;
    temp_r5                         = M2C_FIELD(arg0, s32 *, 0x90);
    if (temp_r5 != 0) {
        func_0200bda4(temp_r5);
        func_02004948(temp_r5);
    }
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    func_020088d4(&data_02178a30, 1, 1);
    func_020088d4(&data_02178a30, 1, 2);
    func_020088d4(&data_02178a30, 0, 2);
    func_02008efc(&data_02178a30, 1);
    temp_r5_2 = M2C_FIELD(arg0, s32 *, 0xA8);
    if (temp_r5_2 != 0) {
        func_0200bda4(temp_r5_2);
        func_02004948(temp_r5_2);
    }
    M2C_FIELD(arg0, s32 *, 0xA8) = 0;
}
