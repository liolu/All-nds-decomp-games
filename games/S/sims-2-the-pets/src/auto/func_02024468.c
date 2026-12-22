/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0202459c();                                /* extern */
s32 func_02024788();                    /* extern */
M2C_UNK func_020e4d14();            /* extern */
extern s32 data_02117388;
extern M2C_UNK data_021173ac;

void func_02024468(s32 arg0, M2C_UNK arg1) {
    if (func_0202459c() == 0) {
        return;
    }
    func_020e4d14((M2C_UNK *) ((s8 *) &data_021173ac + ((arg0 >> 0x10) * 4)), 0xFFFF, func_02024788(arg1, data_02117388));
}
