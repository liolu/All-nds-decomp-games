/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020c29a8();           /* extern */
s32 func_020c2b84();                                /* extern */
extern M2C_UNK data_02102d00;

s32 func_0205d838(s32 arg0, M2C_UNK arg1) {
    func_020c29a8(*((M2C_UNK *) ((s8 *) &data_02102d00 + (func_020c2b84() << 5))), arg0, arg1);
    return arg0;
}
