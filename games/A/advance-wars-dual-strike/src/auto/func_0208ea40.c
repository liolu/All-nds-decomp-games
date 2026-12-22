/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02082868();                          /* extern */
M2C_UNK func_020e09bc();                            /* extern */
extern s8 *data_0217f3f8;
extern s32 data_022cd0ac;
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_0208ea40(void) {
    func_020e09bc();
    *data_0217f3f8 = 0;
    if (data_022cd0ac == 0) {
        return;
    }
    func_02082868(
        M2C_FIELD(M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), void **, 0x1C4), u8 *, 0x3C));
}
