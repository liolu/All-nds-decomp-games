/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02066a04();                            /* extern */
M2C_UNK func_0207e598();                            /* extern */
M2C_UNK func_02105b58();                            /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_02106e6c(void) {
    func_02105b58();
    func_02066a04();
    M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), s8 *, 0x8B) = 1;
    M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), s8 *, 0x8A) = 1;
    func_0207e598();
}
