/* compiler: dsi/1.2 */
#include "m2c.h"

void *func_ov001_020c1950();                     /* extern */
extern M2C_UNK data_ov001_02171738;

s32 func_ov001_020bf6e8(void) {
    if ((u32) ((u32) M2C_FIELD(func_ov001_020c1950(M2C_FIELD(M2C_FIELD(&data_ov001_02171738, void **, 0x18), u16 *, 2)), u32 *,
                               0x70) >>
               0x18) >= 5U) {
        return 1;
    }
    return 0;
}
