#include "m2c.h"

M2C_UNK func_0213c814(void *, M2C_UNK);             /* extern */
extern M2C_UNK data_021d1328;
extern M2C_UNK data_021d1344;

void func_020cb794(M2C_UNK arg0, s32 arg1) {
    if (arg1 >= 0x10) {
        return;
    }
    if (arg1 == 0) {
        M2C_FIELD(&data_021d1328, s32 *, 0xc) = 0;
    }
    func_0213c814((M2C_UNK *) ((s8 *) &data_021d1344 + (arg1 * 4)), arg0);
}
