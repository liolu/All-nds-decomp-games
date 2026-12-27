/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020209dc();           /* extern */
s32 func_02021afc();                                /* extern */
extern s32 data_0205fe60;

void func_02020990(s32 arg0, s32 arg1, M2C_UNK arg2) {
    if (func_02021afc() != 0) {
        M2C_FIELD((data_0205fe60 + ((arg0 - 1) * 4)), s32 *, 0x14E8) = arg1;
    }
    func_020209dc(arg0, arg1, arg2);
}
