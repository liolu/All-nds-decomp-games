/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020197c8();                            /* extern */
M2C_UNK func_02019c90();                            /* extern */
M2C_UNK func_020204f0();                         /* extern */
M2C_UNK func_02107494();                            /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020197f4(s32 arg0) {
    if (arg0 == 0) {
        return;
    }
    func_020197c8();
    func_02019c90();
    func_020204f0(arg0);
    if (M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), u8 *, 0x58) != 0) {
        return;
    }
    func_02107494();
}
