/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0207d0ec();                            /* extern */
s32 func_0207e334();                                /* extern */
M2C_UNK func_02082d94();                            /* extern */
M2C_UNK func_02084c68();                            /* extern */
M2C_UNK func_020c3208();                            /* extern */
M2C_UNK func_020d97f8();                            /* extern */
extern s32 data_022cd0ac;
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020bc918(void) {
    func_020c3208();
    func_020d97f8();
    M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), s16 *, 0x18) = 0;
    func_02082d94();
    if (func_0207e334() == 1) {
        func_0207d0ec();
    }
    if (data_022cd0ac == 0) {
        return;
    }
    func_02084c68();
}
