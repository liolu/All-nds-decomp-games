/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020c6bb4();                            /* extern */
M2C_UNK func_020c6bb8();                            /* extern */
M2C_UNK func_020c6d54();                     /* extern */
M2C_UNK func_020cb4a0();                            /* extern */
s32 func_020f238c();                                /* extern */
s32 func_020f3b78();                                /* extern */
M2C_UNK func_020f4324();                            /* extern */
M2C_UNK func_020fa61c();                     /* extern */
M2C_UNK func_020fab90();                            /* extern */
M2C_UNK func_ov005_02339534();                      /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020d41c8(void) {
    func_020c6bb4();
    func_020c6bb8();
    func_020fa61c(4);
    func_020c6d54(1);
    if (func_020f238c() == 0) {
        return;
    }
    if (func_020f3b78() == 0) {
        return;
    }
    func_020f4324();
    func_ov005_02339534();
    func_020cb4a0();
    func_020fab90();
    M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), s16 *, 0x1C) = 0;
}
