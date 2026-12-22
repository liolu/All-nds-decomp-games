/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020cd0e0();                    /* extern */
M2C_UNK func_020d60dc();                            /* extern */
M2C_UNK func_020eb860();                            /* extern */
s32 func_020ebab8();                                /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020cd090(void *arg0) {
    func_020d60dc();
    if (func_020ebab8() != 0) {
        func_020eb860();
    }
    func_020cd0e0(M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), u16 *, 2),
                  M2C_FIELD(arg0, s16 *, 0x64));
}
