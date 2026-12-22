/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020d2544();                     /* extern */
M2C_UNK func_ov005_0233a4fc();                      /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020bd17c(void) {
    func_020d2544(0);
    func_ov005_0233a4fc();
    M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), s16 *, 0x18) = 0xD;
}
