#include "m2c.h"

M2C_UNK func_02051c10();           /* extern */
s32 func_02097b68();                             /* extern */

void func_02051edc(s32 arg0) {
    if (func_02097b68(arg0 + 0x6DC) == 0) {
        return;
    }
    func_02051c10(arg0, arg0 + 0x6DC, 1);
}
