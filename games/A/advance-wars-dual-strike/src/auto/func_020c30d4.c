/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02017448();                       /* extern */
M2C_UNK func_020248e4();                         /* extern */
s32 func_020d494c();                                /* extern */
M2C_UNK func_020f5408();                            /* extern */
s32 func_ov005_0233a208();                   /* extern */
extern M2C_UNK data_02184378;
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020c30d4(void) {
    void *temp_r2;

    if (func_02017448(&data_02184378) != -1) {
        return;
    }
    if (func_020d494c() != 0) {
        return;
    }
    if (M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), u8 *, 0x5B) != 0) {
        return;
    }
    if (func_ov005_0233a208(0) != 0) {
        return;
    }
    temp_r2 = M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48);
    func_020248e4((M2C_FIELD(temp_r2, u16 *, 2) * 0x98) + M2C_FIELD(temp_r2, s32 *, 0x5A58) + 0x94);
    func_020f5408();
}
