/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0202f488();     /* extern */
s32 func_0202f4e0();                    /* extern */
M2C_UNK func_0203214c();     /* extern */
extern s32 data_0205ad5c;
extern M2C_UNK data_0205ad78;

void func_02027c3c(M2C_UNK arg0, s32 arg1) {
    if (func_0202f4e0(data_0205ad5c, arg0) != 0) {
        return;
    }
    func_0203214c(&data_0205ad78, data_0205ad5c, arg0);
    if (arg1 == -1) {
        return;
    }
    func_0202f488(&data_0205ad78, arg1, 0);
}
