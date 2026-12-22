#include "m2c.h"

M2C_UNK func_01ffebd8();                         /* extern */
s32 func_0202abf8();                /* extern */
s32 func_02043608();                  /* extern */
M2C_UNK func_02044378();              /* extern */
extern M2C_UNK data_021c0648;

s32 func_0204e1dc(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_0202abf8(arg0, 0);
    func_02044378(&data_021c0648, temp_r0);
    if (func_02043608(&data_021c0648, temp_r0) == 0) {
        do {
            func_01ffebd8(M2C_FIELD(&data_021c0648, s32 *, 0x84));
        } while (func_02043608(&data_021c0648, temp_r0) == 0);
    }
    return 1;
}
