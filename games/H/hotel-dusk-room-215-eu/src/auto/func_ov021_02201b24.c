#include "m2c.h"

s32 func_020994f4();              /* extern */
extern M2C_UNK data_02113694;

s32 func_ov021_02201b24(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x428) == 0) {
        if ((func_020994f4(&data_02113694, 0xF) == 0) && (M2C_FIELD(arg0, u8 *, 0x450) == 0)) {
            if (func_020994f4(&data_02113694, 0xA) == 0) {
                return 1;
            }
        }
    }
    return 0;
}
