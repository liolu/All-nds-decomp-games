/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004948();                         /* extern */
M2C_UNK func_02007ac4();         /* extern */
M2C_UNK func_020088d4();         /* extern */
M2C_UNK func_0200bda4();                         /* extern */
M2C_UNK func_020545f8();                      /* extern */
M2C_UNK func_0205d7c8();                   /* extern */
M2C_UNK func_0206fe78();                         /* extern */
M2C_UNK func_0206fe88();                         /* extern */
extern M2C_UNK data_02178a30;
extern M2C_UNK data_021e1ae8;
extern M2C_UNK data_021e1b7c;
extern M2C_UNK data_021e263c;
extern M2C_UNK data_021eca10;
extern M2C_UNK data_021efbd4;
extern M2C_UNK data_027e0118;

void func_ov144_022358c0(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r4;
    s32 var_r4;
    void *var_r5;

    if (M2C_FIELD(&data_021e1b7c, u8 *, 4) != 0) {
        func_0205d7c8(&data_021e1ae8);
    }
    func_020545f8(arg0);
    M2C_FIELD(&data_021efbd4, s8 *, 0x1C) = 0;
    func_020088d4(&data_02178a30, 1, 1);
    func_020088d4(&data_02178a30, 1, 3);
    func_020088d4(&data_02178a30, 0, 2);
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x44C);
    if (temp_r1 != 0) {
        func_02007ac4(&data_027e0118, temp_r1, 1);
    }
    var_r4 = 0;
    var_r5 = arg0;
    do {
        temp_r1_2 = M2C_FIELD(var_r5, s32 *, 0x444);
        if (temp_r1_2 != 0) {
            func_02007ac4(&data_027e0118, temp_r1_2, 1);
            M2C_FIELD(var_r5, s32 *, 0x444) = 0;
        }
        var_r4 += 1;
        var_r5 += 4;
    } while (var_r4 < 2);
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x90);
    if (temp_r4 != 0) {
        if (temp_r4 != 0) {
            func_0200bda4(temp_r4);
            func_02004948(temp_r4);
        }
        M2C_FIELD(arg0, s32 *, 0x90) = 0;
    }
    if (M2C_FIELD(&data_021eca10, u8 *, 1) != 0) {
        func_0206fe78(M2C_FIELD(&data_021e263c, s32 *, 0x18));
        func_0206fe88(M2C_FIELD(&data_021e263c, s32 *, 0x18));
    }
}
