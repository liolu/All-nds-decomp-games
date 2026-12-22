/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020c6bb4();                            /* extern */
M2C_UNK func_020c6c60();                            /* extern */
M2C_UNK func_020d2544();                     /* extern */
M2C_UNK func_020fa61c();                     /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_0208274c(void) {
    void *temp_r2;

    temp_r2 = M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48);
    if (M2C_FIELD(((M2C_FIELD(temp_r2, u16 *, 2) * 0x98) + M2C_FIELD(temp_r2, s32 *, 0x5A58)), u8 *, 0x1A) != 2) {
        func_020c6bb4();
        func_020c6c60();
        func_020fa61c(4);
    }
    func_020d2544(3);
}
