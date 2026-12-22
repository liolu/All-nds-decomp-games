/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0201ed68();                            /* extern */
M2C_UNK func_02082868();                          /* extern */
M2C_UNK func_020e09bc();                            /* extern */
extern s32 data_022cd0ac;
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020c00ac(void) {
    func_0201ed68();
    func_020e09bc();
    if (data_022cd0ac == 0) {
        return;
    }
    func_02082868(
        M2C_FIELD(M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), void **, 0x1C4), u8 *, 0x3C));
}
