#include "m2c.h"

M2C_UNK func_02002360();                         /* extern */
M2C_UNK func_02002564();                         /* extern */
M2C_UNK func_02010028();                            /* extern */

void func_0203ca08(s32 arg0) {
    func_02010028();
    func_02002360(arg0 + 0x6404);
    func_02002564(arg0 + 0x6404);
}
