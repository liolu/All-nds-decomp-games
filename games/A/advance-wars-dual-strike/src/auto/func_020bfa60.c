/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_01ffb3c0();                     /* extern */
M2C_UNK func_0201ed68();                            /* extern */
M2C_UNK func_02024054();          /* extern */
s32 func_020bc774();                                /* extern */
M2C_UNK func_020c886c();               /* extern */
extern M2C_UNK data_02184070;
extern s32 data_027e027c;
extern s32 data_027e0284;

s32 func_020bfa60(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK (*temp_r0_2)();
    s32 temp_r0;
    void *temp_r2;

    temp_r0 = arg2 & 2;
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_01ffb3c0(-1);
    temp_r2 = M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48);
    func_020c886c(M2C_FIELD(temp_r2, s16 *, 0x42), M2C_FIELD(temp_r2, s16 *, 0x44), M2C_FIELD(temp_r2, s32 *, 0x38));
    func_02024054(&data_02184070, 3);
    func_0201ed68();
    temp_r0_2 = M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x50), M2C_UNK(**)(), 0x34);
    if (temp_r0_2 != NULL) {
        temp_r0_2();
    }
    return func_020bc774();
}
