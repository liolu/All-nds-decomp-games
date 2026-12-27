/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0213dbd4();             /* extern */
extern s32 data_021c9924;
extern M2C_UNK data_021c9934;

void func_020c5ddc(M2C_UNK arg0, s32 arg1) {
    if (arg1 >= 0x10) {
        return;
    }
    if (arg1 == 0) {
        data_021c9924 = 0;
    }
    func_0213dbd4((M2C_UNK *) ((s8 *) &data_021c9934 + (arg1 * 4)), arg0);
}
