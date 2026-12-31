#include "m2c.h"

void func_0201779c();
M2C_UNK func_020178a4();           /* extern */
extern M2C_UNK data_020ad4ec;
extern M2C_UNK data_020ad4f8;

void func_0201f0a4(void *arg0) {
    M2C_UNK *temp_r5;
    s32 *temp_r1;
    s32 temp_r1_2;

    temp_r1 = M2C_FIELD(arg0, s32 **, 0);
    if (temp_r1 != 0) {
        *temp_r1 = 0;
        M2C_FIELD(arg0, s32 **, 0) = NULL;
    }
    temp_r5 = M2C_FIELD(arg0, M2C_UNK **, 4);
    func_020178a4(temp_r5, arg0);
    M2C_FIELD(arg0, M2C_UNK **, 4) = NULL;
    temp_r1_2 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r1_2 != 0) {
        func_0201779c((s8 *) temp_r5 + 0xC, temp_r1_2);
        M2C_FIELD(M2C_FIELD(arg0, s32 *, 8), s32 *, 0xC) = 0;
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
    func_020178a4(&data_020ad4f8, arg0);
    func_0201779c(&data_020ad4ec, arg0);
    M2C_FIELD(arg0, s8 *, 0x2C) = 0;
}
