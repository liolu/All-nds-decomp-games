/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020827b8();    /* extern */
M2C_UNK func_020bc73c();                            /* extern */
M2C_UNK func_020bc824();                            /* extern */
M2C_UNK func_020e1998();                            /* extern */
extern s32 data_022cd0ac;
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020cc694(void *arg0) {
    func_020bc824();
    func_020bc73c();
    M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), s16 *, 0x1C) = 0;
    func_020e1998();
    if (data_022cd0ac == 0) {
        return;
    }
    func_020827b8(0x18, M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), u8 *, 0x3C),
                  (u8) (M2C_FIELD(arg0, s16 *, 0x66) + 1), 0);
}
