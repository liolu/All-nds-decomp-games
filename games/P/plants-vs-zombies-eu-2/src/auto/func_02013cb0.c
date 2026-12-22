/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02013cfc();           /* extern */
s32 func_02014e1c();                                /* extern */
extern s32 data_02101d40;

void func_02013cb0(s32 arg0, s32 arg1, M2C_UNK arg2) {
    if (func_02014e1c() != 0) {
        M2C_FIELD((data_02101d40 + ((arg0 - 1) * 4)), s32 *, 0x14E8) = arg1;
    }
    func_02013cfc(arg0, arg1, arg2);
}
