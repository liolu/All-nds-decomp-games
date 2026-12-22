/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0201ed68();                            /* extern */
M2C_UNK func_020bf054();                            /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020c2dac(s32 arg0, s32 arg1) {
    M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), s32 *, 0x10) = arg1;
    func_0201ed68();
    func_020bf054();
}
