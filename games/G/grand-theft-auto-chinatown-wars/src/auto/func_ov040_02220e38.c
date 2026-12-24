/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov040_02220e58();                          /* extern */
extern M2C_UNK data_ov040_02221fc8;

s32 func_ov040_02220e38(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x20) = arg1;
    if ((s32) (M2C_FIELD(&data_ov040_02221fc8, s32 *, 0x74) + (func_ov040_02220e58() + 0x14)) > 0xAC) {
        return 1;
    }
    return 0;
}
