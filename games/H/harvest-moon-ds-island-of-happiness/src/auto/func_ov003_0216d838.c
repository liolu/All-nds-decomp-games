#include "m2c.h"

M2C_UNK func_ov003_0216d858();           /* extern */
s32 func_ov003_0216d8a8();                          /* extern */

void func_ov003_0216d838(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x24) = arg1;
    func_ov003_0216d858(arg0, func_ov003_0216d8a8());
}
