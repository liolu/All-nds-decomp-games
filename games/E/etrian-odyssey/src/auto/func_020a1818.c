#include "m2c.h"

u16 func_020a27ac();                                /* extern */
extern void *data_020f2d54;

u16 func_020a1818(void) {
    if (data_020f2d54 == NULL) {
        return func_020a27ac();
    }
    return M2C_FIELD((data_020f2d54 + (M2C_FIELD(data_020f2d54, s32 *, 0x78) * 2)), u16 *, 0x17C);
}
