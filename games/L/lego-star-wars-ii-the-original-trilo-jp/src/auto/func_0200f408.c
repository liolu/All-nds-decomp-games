/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_0200fbf0();                 /* extern */
s32 func_0205b568();                                /* extern */
M2C_UNK func_0205b86c();                /* extern */
s32 func_0205da50();       /* extern */
M2C_UNK func_0209f1f4();                    /* extern */
extern M2C_UNK data_020eba18;

void func_0200f408(void *arg0, void *arg1, s32 arg2) {
    s32 var_r0;
    void *temp_r2;
    void *temp_r2_2;

    func_0209f1f4(arg0 + 0xD8, M2C_FIELD(arg1, u16 *, 4));
    if ((M2C_FIELD(arg0, u16 *, 0x10) != 0x40) && (M2C_FIELD(arg0, s32 *, 0x194) == 0)) {
        var_r0 = func_0205da50(0x30, 0, 4);
        if (var_r0 != 0) {
            var_r0 = func_0205b568();
        }
        M2C_FIELD(arg0, s32 *, 0x194) = var_r0;
        func_0200fbf0(arg0, M2C_FIELD(*((M2C_UNK *) ((s8 *) &data_020eba18 + (arg2 * 8))), u16 *, 4));
        if (M2C_FIELD(arg0, u16 *, 0x10) & 3) {
            func_0205b86c(M2C_FIELD(arg0, s32 *, 0x194), 1);
        }
    }
    temp_r2                       = M2C_FIELD(arg0, void **, 0xE0);
    temp_r2_2                     = temp_r2 + M2C_FIELD((temp_r2 + M2C_FIELD(temp_r2, u16 *, 0xE)), s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0x1A8) = (s32) M2C_FIELD(temp_r2_2, s32 *, 0x38);
    M2C_FIELD(arg0, s16 *, 0x19C) = (s16) M2C_FIELD(temp_r2_2, s16 *, 0x2C);
    M2C_FIELD(arg0, s16 *, 0x19E) = (s16) M2C_FIELD(temp_r2_2, s16 *, 0x2E);
    M2C_FIELD(arg0, s16 *, 0x1A0) = (s16) M2C_FIELD(temp_r2_2, s16 *, 0x30);
    M2C_FIELD(arg0, s16 *, 0x1A2) = (s16) M2C_FIELD(temp_r2_2, s16 *, 0x32);
    M2C_FIELD(arg0, s16 *, 0x1A4) = (s16) M2C_FIELD(temp_r2_2, s16 *, 0x34);
    M2C_FIELD(arg0, s16 *, 0x1A6) = (s16) M2C_FIELD(temp_r2_2, s16 *, 0x36);
    M2C_FIELD(arg0, u16 *, 0x1AC) = (u16) (M2C_FIELD(arg0, u16 *, 0x1AC) | 1);
}
