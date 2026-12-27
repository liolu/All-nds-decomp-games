/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0213bb10();             /* extern */
extern s32 data_021c7d24;
extern M2C_UNK data_021c7d34;

void func_020c4adc(M2C_UNK arg0, s32 arg1) {
    if (arg1 >= 0x10) {
        return;
    }
    if (arg1 == 0) {
        data_021c7d24 = 0;
    }
    func_0213bb10((M2C_UNK *) ((s8 *) &data_021c7d34 + (arg1 * 4)), arg0);
}
