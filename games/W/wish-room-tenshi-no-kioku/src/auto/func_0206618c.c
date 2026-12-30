#include "m2c.h"

M2C_UNK func_02005f30();          /* extern */
M2C_UNK func_02006510();          /* extern */
M2C_UNK func_02007a44();          /* extern */
M2C_UNK func_0204c744(); /* extern */
s32 func_0204d418();          /* extern */
M2C_UNK func_02066368();                      /* extern */
M2C_UNK func_020663a8();                            /* extern */
s32 func_020b5248();                       /* extern */
extern M2C_UNK data_020fde94;
extern M2C_UNK data_020fdf08;
extern M2C_UNK data_020ffd7c;
extern M2C_UNK data_02100e98;
extern M2C_UNK data_02100fe4;

s32 func_0206618c(void *arg0) {
    s32 result;
    func_020663a8();
    func_02066368(arg0);
    func_02006510(&data_020fdf08, 0);
    func_02007a44(&data_020fdf08, 0);
    func_02005f30(&data_020fde94, 0);
    func_0204c744(&data_020ffd7c, &data_02100fe4, func_020b5248(&data_02100e98), 0);
    func_0204d418(&data_020ffd7c, 0);
    result                       = func_0204d418(&data_020ffd7c, 1);
    M2C_FIELD(arg0, s32 *, 0x2C) = -1;
    return result;
}
