#include "m2c.h"

s32 func_020979f4();              /* extern */
extern M2C_UNK data_0211018c;

s32 func_ov021_021fe5dc(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x428) == 0) {
        if ((func_020979f4(&data_0211018c, 0xF) == 0) && (M2C_FIELD(arg0, u8 *, 0x450) == 0)) {
            if (func_020979f4(&data_0211018c, 0xA) == 0) {
                return 1;
            }
        }
    }
    return 0;
}
