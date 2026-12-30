#include "m2c.h"

s32 func_0209c180();                         /* extern */
M2C_UNK func_020d0504();    /* extern */
extern M2C_UNK data_020f3c70;
extern M2C_UNK data_020f3d1c;
extern u16 data_0211020c;

s32 func_020548f8(s32 arg0, s32 arg1, M2C_UNK arg2) {
    func_020d0504(arg0 + 0xB80, &data_020f3d1c, func_0209c180(arg2),
                  *((M2C_UNK *) ((s8 *) &data_020f3c70 + (data_0211020c * 4))));
    return arg0 + 0xB80;
}
