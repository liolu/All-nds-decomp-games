/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0201949c();                /* extern */
s32 func_020196a0();                         /* extern */
M2C_UNK func_020dae3c();                            /* extern */
s32 func_020db0e4();                                /* extern */
s32 func_020db12c();                                /* extern */
M2C_UNK func_021076e8();                    /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020dad18(void) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r4_2;

    if (func_020db12c() != 0) {
        temp_r0 = func_020db0e4();
        func_021076e8(temp_r0, *M2C_FIELD((data_027e027c + (data_027e0284 * 4)), u16 **, 0x48));
        temp_r4 = func_020196a0(0U, temp_r0);
        func_020dae3c();
        func_0201949c(temp_r4, 0);
        return;
    }
    temp_r4_2 = func_020196a0(M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), u8 *, 0x58), 0);
    func_020dae3c();
    func_0201949c(temp_r4_2, 0);
}
