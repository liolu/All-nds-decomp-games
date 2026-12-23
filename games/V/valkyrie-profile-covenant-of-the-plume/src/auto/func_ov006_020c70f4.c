#include "m2c.h"

M2C_UNK func_02052f14();           /* extern */
s32 func_02053190();                             /* extern */
M2C_UNK func_ov006_020c7170();                /* extern */
extern void *data_020b8b98;

u8 func_ov006_020c70f4(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x1B) != 0) {
        M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) + (M2C_FIELD(data_020b8b98, u16 *, 0x6C) << 0xC));
        if ((s32) M2C_FIELD(arg0, s32 *, 0x14) > func_02053190(M2C_FIELD(arg0, s32 *, 8))) {
            M2C_FIELD(arg0, s32 *, 0x14) = 0;
            if (!(M2C_FIELD(arg0, s32 *, 0x10) & 1)) {
                M2C_FIELD(arg0, u8 *, 0x1B) = 0U;
                func_ov006_020c7170(arg0);
            }
        }
        func_02052f14(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0x14), 0);
    }
    return M2C_FIELD(arg0, u8 *, 0x1B);
}
