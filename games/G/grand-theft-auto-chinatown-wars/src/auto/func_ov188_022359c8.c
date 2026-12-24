/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004948();                         /* extern */
M2C_UNK func_02007ac4();         /* extern */
M2C_UNK func_020088d4();         /* extern */
M2C_UNK func_0200bda4();                         /* extern */
M2C_UNK func_020545f8();                      /* extern */
M2C_UNK func_0209d754();                         /* extern */
M2C_UNK func_0209d888();                         /* extern */
M2C_UNK func_0209dc78();                            /* extern */
void *func_0209de84();                              /* extern */
extern M2C_UNK data_02178a30;
extern M2C_UNK data_027e0118;

void func_ov188_022359c8(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 temp_r5_4;

    func_0209d754(func_0209de84() + 4);
    func_0209d888(func_0209de84() + 4);
    M2C_FIELD(func_0209de84(), s8 *, 0x6C) = 0;
    func_0209de84();
    func_0209dc78();
    func_020545f8(arg0);
    temp_r5 = M2C_FIELD(arg0, s32 *, 0x90);
    if (temp_r5 != 0) {
        func_0200bda4(temp_r5);
        func_02004948(temp_r5);
    }
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    temp_r5_2                    = M2C_FIELD(arg0, s32 *, 0x194);
    if (temp_r5_2 != 0) {
        func_0200bda4(temp_r5_2);
        func_02004948(temp_r5_2);
    }
    M2C_FIELD(arg0, s32 *, 0x194) = 0;
    temp_r5_3                     = M2C_FIELD(arg0, s32 *, 0x198);
    if (temp_r5_3 != 0) {
        func_0200bda4(temp_r5_3);
        func_02004948(temp_r5_3);
    }
    M2C_FIELD(arg0, s32 *, 0x198) = 0;
    temp_r5_4                     = M2C_FIELD(arg0, s32 *, 0x19C);
    if (temp_r5_4 != 0) {
        func_0200bda4(temp_r5_4);
        func_02004948(temp_r5_4);
    }
    M2C_FIELD(arg0, s32 *, 0x19C) = 0;
    temp_r1                       = M2C_FIELD(arg0, s32 *, 0x314);
    if (temp_r1 != 0) {
        func_02007ac4(&data_027e0118, temp_r1, 1);
    }
    temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x318);
    if (temp_r1_2 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_2, 1);
    }
    temp_r1_3 = M2C_FIELD(arg0, s32 *, 0x31C);
    if (temp_r1_3 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_3, 0);
        M2C_FIELD(arg0, s32 *, 0x31C) = 0;
    }
    func_020088d4(&data_02178a30, 1, 1);
    func_020088d4(&data_02178a30, 1, 2);
    func_020088d4(&data_02178a30, 0, 2);
    func_020088d4(&data_02178a30, 0, 3);
}
