/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004948();                         /* extern */
M2C_UNK func_0200534c();                            /* extern */
M2C_UNK func_02007ac4();         /* extern */
M2C_UNK func_0200bda4();                         /* extern */
M2C_UNK func_020545f8();                            /* extern */
M2C_UNK func_02058d00();                     /* extern */
M2C_UNK func_020a8444();                   /* extern */
M2C_UNK func_ov157_022372a4();                /* extern */
M2C_UNK func_ov157_022377a0();                /* extern */
extern void *data_021e1a48;
extern void *data_021e2360;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_027e0118;

void func_ov157_022350a8(void *arg0) {
    s32 temp_r1;
    s32 temp_r5;
    s32 temp_r5_2;

    func_020545f8();
    func_0200534c();
    func_02058d00(&data_021e2360);
    M2C_FIELD(data_021e2360, M2C_UNK (**)(void **, s32, s32), 0x24)(&data_021e2360, 1, 1);
    temp_r1 = M2C_FIELD(arg0, s32 *, 0xF4);
    if (temp_r1 != 0) {
        func_02007ac4(&data_027e0118, temp_r1, 1);
        M2C_FIELD(arg0, s32 *, 0xF4) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0xA0) == 1) {
        func_ov157_022377a0(arg0);
    } else {
        func_ov157_022372a4(arg0);
    }
    temp_r5 = M2C_FIELD(arg0, s32 *, 0x90);
    if (temp_r5 != 0) {
        if (temp_r5 != 0) {
            func_0200bda4(temp_r5);
            func_02004948(temp_r5);
        }
        M2C_FIELD(arg0, s32 *, 0x90) = 0;
    }
    temp_r5_2 = M2C_FIELD(arg0, s32 *, 0xB4);
    if (temp_r5_2 != 0) {
        if (temp_r5_2 != 0) {
            func_0200bda4(temp_r5_2);
            func_02004948(temp_r5_2);
        }
        M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    }
    M2C_FIELD(data_021e1a48, M2C_UNK (**)(void **, s32, s32), 0x24)(&data_021e1a48, 0, 1);
    M2C_FIELD(data_021e1a48, M2C_UNK (**)(void **, s32), 0x20)(&data_021e1a48, 1);
    func_020a8444(&data_021ec7a8);
}
