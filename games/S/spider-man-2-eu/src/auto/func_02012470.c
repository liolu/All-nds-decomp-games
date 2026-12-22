/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0201277c();   /* extern */
M2C_UNK func_02014d74();                   /* extern */
s32 func_0201964c();                             /* extern */
s32 func_0202e310();                                /* extern */
M2C_UNK func_0202e3a8();              /* extern */
extern M2C_UNK data_0215df54;

void func_02012470(M2C_UNK arg0, s32 arg1) {
    M2C_FIELD(&data_0215df54, s32 *, 8) = arg1;
    func_0201964c(arg1);
    if (func_0202e310() != 0) {
        func_02014d74(&data_0215df54);
    } else {
        func_0202e3a8(func_0201964c(arg1), &data_0215df54);
    }
    func_0201277c(arg0, 0, 1);
}
