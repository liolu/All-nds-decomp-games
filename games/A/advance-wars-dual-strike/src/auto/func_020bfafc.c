/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0201ed68();                            /* extern */
M2C_UNK func_020827b8(); /* extern */
M2C_UNK func_020bc824();                            /* extern */
M2C_UNK func_020e0720();                            /* extern */
M2C_UNK func_020e1998();                            /* extern */
extern s32 data_022cd0ac;
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020bfafc(void) {
    func_020bc824();
    func_0201ed68();
    func_020e0720();
    func_020e1998();
    if (data_022cd0ac == 0) {
        return;
    }
    func_020827b8(0x19, M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), u8 *, 0x3C), 0, 0);
}
