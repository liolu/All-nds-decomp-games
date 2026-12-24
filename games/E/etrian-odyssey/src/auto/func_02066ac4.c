#include "m2c.h"

M2C_UNK func_02059958(void *);                      /* extern */
s16 *func_020669b0(u8, s32, s32, s32);              /* extern */
M2C_UNK func_02066bec(void *);                      /* extern */
extern M2C_UNK data_020d9d34;

void func_02066ac4(void *arg0) {
    s16 *temp_r0;
    s16 temp_r1_2;
    s32 (*temp_r1)(void *);
    s32 var_r0;

    var_r0  = 0;
    temp_r1 = *((M2C_UNK *) ((s8 *) &data_020d9d34 + (M2C_FIELD(arg0, u8 *, 0x24) * 4)));
    if (temp_r1 != NULL) {
        var_r0 = temp_r1(arg0 + 0x30);
    }
    if (var_r0 != 1) {
        return;
    }
    temp_r0 = func_020669b0(M2C_FIELD(arg0, u8 *, 0x24), M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD(arg0, s32 *, 0x28),
                            M2C_FIELD(arg0, s32 *, 0x2C));
    if (temp_r0 == NULL) {
        func_02066bec(arg0);
        func_02059958(arg0);
        return;
    }
    temp_r1_2 = *temp_r0;
    if (((s32) temp_r1_2 < 0) || (*((M2C_UNK *) ((s8 *) &data_020d9d34 + (temp_r1_2 * 4))) == 0)) {
        func_02066bec(arg0);
        func_02059958(arg0);
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x24)  = (u8) temp_r1_2;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
}
