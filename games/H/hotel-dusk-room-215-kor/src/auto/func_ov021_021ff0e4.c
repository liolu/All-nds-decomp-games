#include "m2c.h"

s32 func_02099458();              /* extern */
extern M2C_UNK data_021105f8;

s32 func_ov021_021ff0e4(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x428) == 0) {
        if ((func_02099458(&data_021105f8, 0xF) == 0) && (M2C_FIELD(arg0, u8 *, 0x450) == 0)) {
            if (func_02099458(&data_021105f8, 0xA) == 0) {
                return 1;
            }
        }
    }
    return 0;
}
