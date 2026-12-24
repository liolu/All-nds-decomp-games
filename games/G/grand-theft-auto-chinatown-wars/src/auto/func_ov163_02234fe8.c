/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004948();                         /* extern */
M2C_UNK func_02007728();              /* extern */
M2C_UNK func_02007ac4();         /* extern */
M2C_UNK func_020088d4();         /* extern */
M2C_UNK func_02008efc();              /* extern */
M2C_UNK func_0200bda4();                         /* extern */
M2C_UNK func_020545f8();                            /* extern */
M2C_UNK func_02058d00();                     /* extern */
M2C_UNK func_ov163_02235a48();                /* extern */
M2C_UNK func_ov163_02235e30();                /* extern */
extern M2C_UNK data_02178a30;
extern void *data_021e2360;
extern M2C_UNK data_027e0118;

void func_ov163_02234fe8(void *arg0) {
    M2C_UNK sp0;
    s32 temp_r1;
    s32 temp_r4;
    s32 var_r4;
    void *var_r5;

    sp0 = arg0;
    func_020545f8();
    func_ov163_02235e30(arg0);
    func_02058d00(&data_021e2360);
    M2C_FIELD(data_021e2360, M2C_UNK (**)(void **, s32, s32), 0x24)(&data_021e2360, 1, 1);
    func_020088d4(&data_02178a30, 1, 2);
    func_02008efc(&data_02178a30, 1);
    func_02008efc(&data_02178a30, 0);
    func_02007728(&data_027e0118, 1);
    var_r4 = 0;
    var_r5 = sp0;
    do {
        temp_r1 = M2C_FIELD(var_r5, s32 *, 0xD4);
        if (temp_r1 != 0) {
            func_02007ac4(&data_027e0118, temp_r1, 0);
            M2C_FIELD(var_r5, s32 *, 0xD4) = 0;
        }
        var_r4 += 1;
        var_r5 += 4;
    } while (var_r4 < 5);
    temp_r4 = M2C_FIELD(sp0, s32 *, 0x90);
    if (temp_r4 != 0) {
        if (temp_r4 != 0) {
            func_0200bda4(temp_r4);
            func_02004948(temp_r4);
        }
        M2C_FIELD(sp0, s32 *, 0x90) = 0;
    }
    func_ov163_02235a48(sp0);
}
