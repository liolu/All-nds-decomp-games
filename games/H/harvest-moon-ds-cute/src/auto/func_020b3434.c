#include "m2c.h"

M2C_UNK func_02125a30(void *, M2C_UNK);             /* extern */
extern M2C_UNK data_021d52b4;
extern M2C_UNK data_021d52d0;

void func_020b3434(M2C_UNK arg0, s32 arg1) {
    if (arg1 >= 0x10) {
        return;
    }
    if (arg1 == 0) {
        M2C_FIELD(&data_021d52b4, s32 *, 0xc) = 0;
    }
    func_02125a30((M2C_UNK *) ((s8 *) &data_021d52d0 + (arg1 * 4)), arg0);
}
