#include "m2c.h"

M2C_UNK func_020051e8();         /* extern */
s32 func_020084b4();                       /* extern */
extern M2C_UNK data_020fdd78;
extern M2C_UNK data_020fdf08;

void func_02004f48(s32 arg0) {
    if (arg0 == 0) {
        return;
    }
    func_020051e8(&data_020fdd78, func_020084b4(&data_020fdf08), arg0);
}
