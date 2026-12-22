/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0202c6f4();                       /* extern */
extern M2C_UNK data_02091158;
extern s32 data_020a8668;
extern s32 data_022a56e4;

void func_0203d9e0(s32 arg0) {
    if (func_0202c6f4(&data_02091158) != 0) {
        data_022a56e4 = arg0;
        data_020a8668 = 0;
    }
}
