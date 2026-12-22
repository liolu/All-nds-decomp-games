#include "m2c.h"

s32 func_020a6770();                                /* extern */
M2C_UNK func_ov000_021d2208();                      /* extern */
s32 func_ov000_021d34d4();                          /* extern */
s32 func_ov000_021d8038();              /* extern */
extern s32 data_ov000_021f6240;

s32 func_020a67d8(void) {
    if (func_020a6770() == 0) {
        return 1;
    }
    if ((func_ov000_021d8038(data_ov000_021f6240, 0) != 0) && (func_ov000_021d8038(data_ov000_021f6240, 1) == 0) &&
        (func_ov000_021d8038(data_ov000_021f6240, 2) == 0)) {
        return 1;
    }
    func_ov000_021d2208();
    if (func_ov000_021d34d4() <= 0) {
        return 1;
    }
    return 0;
}
