/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0207e320();                                /* extern */
extern s32 data_022cd0ac;
extern s32 data_027e027c;
extern s32 data_027e0284;

s32 func_020bc138(void) {
    void *temp_r1;

    if (data_022cd0ac == 0) {
        return 0;
    }
    if (func_0207e320() != 0) {
        return 1;
    }
    temp_r1 = M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48);
    if (M2C_FIELD((temp_r1 + M2C_FIELD(temp_r1, u16 *, 2)), u8 *, 0x92) != 2) {
        return 1;
    }
    return 0;
}
