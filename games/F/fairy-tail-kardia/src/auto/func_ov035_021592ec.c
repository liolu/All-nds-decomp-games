/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov035_02159298();                            /* extern */
extern M2C_UNK data_ov035_0215c4a0;

void func_ov035_021592ec(s32 arg0) {
    if (M2C_FIELD(&data_ov035_0215c4a0, s32 *, 0xC) != 0) {
        return;
    }
    M2C_FIELD(&data_ov035_0215c4a0, s32 *, 0xC) = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov035_02159298();
}
