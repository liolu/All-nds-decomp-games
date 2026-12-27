#include "m2c.h"

M2C_UNK func_02010cd4();             /* extern */
extern M2C_UNK data_02115244;
extern M2C_UNK data_02115260;

void func_020570cc(M2C_UNK arg0, s32 arg1) {
    if (arg1 >= 0x10) {
        return;
    }
    if (arg1 == 0) {
        M2C_FIELD(&data_02115244, s32 *, 0xC) = 0;
    }
    func_02010cd4((M2C_UNK *) ((s8 *) &data_02115260 + (arg1 * 4)), arg0);
}
