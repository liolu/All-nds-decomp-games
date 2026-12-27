#include "m2c.h"

M2C_UNK func_021321ec(void *, M2C_UNK);             /* extern */
extern M2C_UNK data_021c6728;
extern M2C_UNK data_021c6744;

void func_020c08b8(M2C_UNK arg0, s32 arg1) {
    if (arg1 >= 0x10) {
        return;
    }
    if (arg1 == 0) {
        M2C_FIELD(&data_021c6728, s32 *, 0xc) = 0;
    }
    func_021321ec((M2C_UNK *) ((s8 *) &data_021c6744 + (arg1 * 4)), arg0);
}
