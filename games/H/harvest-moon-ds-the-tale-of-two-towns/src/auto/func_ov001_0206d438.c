/* compiler: dsi/1.2 */
#include "m2c.h"

u16 *func_01ff9634();                       /* extern */
extern void *data_02052694;

s32 func_ov001_0206d438(void *arg0) {
    s32 var_r0;
    u16 *temp_r0;

    if ((M2C_FIELD(data_02052694, u8 *, 0x34) == 9) && ((s32) M2C_FIELD(arg0, s32 *, 0) > 0xC000)) {
        return 1;
    }
    temp_r0 = func_01ff9634((s32) M2C_FIELD(arg0, s32 *, 0) >> 8, (s32) M2C_FIELD(arg0, s32 *, 4) >> 8);
    if (temp_r0 != NULL) {
        if (((u32) (*temp_r0 << 0x19) >> 0x1C) == 2) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 0;
}
