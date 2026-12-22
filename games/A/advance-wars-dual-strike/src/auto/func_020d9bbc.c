/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02066a04();                            /* extern */
s32 func_0207e334();                                /* extern */
M2C_UNK func_020eb27c();                            /* extern */
M2C_UNK func_020ebaec();                            /* extern */
extern s32 data_022cd0ac;
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020d9bbc(void) {
    u8 temp_r4;

    temp_r4 = M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), u8 *, 0x83);
    func_020ebaec();
    if (func_0207e334() == 1) {
        data_022cd0ac = 1;
    }
    M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), u8 *, 0x83) = temp_r4;
    func_020eb27c();
    if (func_0207e334() != 1) {
        return;
    }
    func_02066a04();
}
