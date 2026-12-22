/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020f0c20();                         /* extern */
s32 func_ov005_0233a2e4();              /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020bacec(void) {
    if (func_ov005_0233a2e4(0x2F, M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), s32 *, 0x38)) !=
        0) {
        return;
    }
    func_020f0c20(M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), s32 *, 0x38));
}
