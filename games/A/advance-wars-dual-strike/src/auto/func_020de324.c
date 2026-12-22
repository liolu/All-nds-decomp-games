/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02002ee8(); /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020de324(M2C_UNK arg0, s32 arg1) {
    func_02002ee8(arg0, M2C_FIELD((data_027e027c + (data_027e0284 * 4)), s32 *, 0x48) + 0x48DC + (arg1 * 8), 8, 2);
}
