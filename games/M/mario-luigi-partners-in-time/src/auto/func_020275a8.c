/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0202f488();     /* extern */
M2C_UNK func_0202f578();       /* extern */
M2C_UNK func_0203214c();     /* extern */
extern s32 data_0205ad5c;
extern M2C_UNK data_0205ad78;

void func_020275a8(M2C_UNK arg0, s32 arg1) {
    func_0202f578(data_0205ad5c, arg0, 0);
    func_0203214c(&data_0205ad78, data_0205ad5c, arg0);
    if (arg1 == -1) {
        return;
    }
    func_0202f488(&data_0205ad78, arg1, 0);
}
