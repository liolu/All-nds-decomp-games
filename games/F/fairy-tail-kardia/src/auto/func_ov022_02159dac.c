/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov022_02159ce4();                            /* extern */
extern M2C_UNK data_ov022_0215be40;

void func_ov022_02159dac(s32 arg0) {
    if (M2C_FIELD(&data_ov022_0215be40, s32 *, 0x28) != 0) {
        return;
    }
    M2C_FIELD(&data_ov022_0215be40, s32 *, 0x28) = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov022_02159ce4();
}
