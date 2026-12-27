/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0211a4d8();             /* extern */
M2C_UNK func_0211a530();                      /* extern */
M2C_UNK func_0213498c();                         /* extern */

void func_0211a63c(void *arg0, s32 arg1) {
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x1DC), u8 *, 1) == 0) {
        if (arg1 != M2C_FIELD(arg0, s16 *, 0x680)) {
            func_0211a4d8(arg0, 7);
        } else {
            func_0213498c(arg1);
        }
    } else {
        func_0213498c(arg1);
    }
    func_0211a530(arg0);
}
