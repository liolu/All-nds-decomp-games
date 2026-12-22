/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0202459c();                                /* extern */
s32 func_020247b0();                    /* extern */
M2C_UNK func_020e4dcc();                 /* extern */
extern s32 data_0211738c;
extern M2C_UNK data_021173ac;

void func_020244c4(s32 arg0, M2C_UNK arg1) {
    if (func_0202459c() == 0) {
        return;
    }
    func_020e4dcc((M2C_UNK *) ((s8 *) &data_021173ac + ((arg0 >> 0x10) * 4)), func_020247b0(arg1, data_0211738c));
}
