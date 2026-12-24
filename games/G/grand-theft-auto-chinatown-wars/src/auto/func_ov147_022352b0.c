/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004948();                         /* extern */
M2C_UNK func_02007ac4();         /* extern */
M2C_UNK func_020088d4();         /* extern */
M2C_UNK func_0200bda4();                         /* extern */
M2C_UNK func_020545f8();                      /* extern */
s8 func_02057b90();                              /* extern */
M2C_UNK func_02058d00();                     /* extern */
M2C_UNK func_0205d7c8();                   /* extern */
M2C_UNK func_02062324();              /* extern */
s32 func_020690a0();                                /* extern */
extern M2C_UNK data_02178a30;
extern s8 data_021e103c;
extern M2C_UNK data_021e1a48;
extern M2C_UNK data_021e1ae8;
extern M2C_UNK data_021e1b7c;
extern void *data_021e2360;
extern M2C_UNK data_027e0118;
extern M2C_UNK data_027e028c;

void func_ov147_022352b0(void *arg0) {
    s32 temp_r1;
    s32 temp_r5;
    void **temp_r0;
    void **temp_r0_2;

    if (M2C_FIELD(&data_021e1b7c, u8 *, 4) != 0) {
        func_0205d7c8(&data_021e1ae8);
    }
    if (func_020690a0() == 0) {
        data_021e103c = func_02057b90(arg0 + 0xA4);
    }
    func_020545f8(arg0);
    func_02058d00(&data_021e2360);
    M2C_FIELD(data_021e2360, M2C_UNK (**)(), 0x24)(&data_021e2360, 1, 1);
    temp_r5 = M2C_FIELD(arg0, s32 *, 0x90);
    if (temp_r5 != 0) {
        func_0200bda4(temp_r5);
        func_02004948(temp_r5);
    }
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    func_020088d4(&data_02178a30, 1, 1);
    func_020088d4(&data_02178a30, 1, 2);
    func_020088d4(&data_02178a30, 0, 2);
    temp_r0 = M2C_FIELD(arg0, void ***, 0x1A8);
    if (temp_r0 != NULL) {
        if (temp_r0 != NULL) {
            M2C_FIELD(*temp_r0, M2C_UNK (**)(), 4)(temp_r0);
        }
        M2C_FIELD(arg0, void ***, 0x1A8) = NULL;
    }
    temp_r0_2 = M2C_FIELD(arg0, void ***, 0x1AC);
    if (temp_r0_2 != NULL) {
        if (temp_r0_2 != NULL) {
            M2C_FIELD(*temp_r0_2, M2C_UNK (**)(), 4)(temp_r0_2);
        }
        M2C_FIELD(arg0, void ***, 0x1AC) = NULL;
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x1A0);
    if (temp_r1 != 0) {
        func_02007ac4(&data_027e0118, temp_r1, 1);
    }
    func_02062324(&data_021e1a48, 0);
    M2C_FIELD(&data_027e028c, s8 *, 0x1C) = 0;
}
