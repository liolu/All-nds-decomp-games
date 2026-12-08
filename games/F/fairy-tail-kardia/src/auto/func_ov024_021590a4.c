/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov024_02159034();                            /* extern */
extern M2C_UNK data_ov024_0215ae40;

void func_ov024_021590a4(s32 arg0) {
    if (M2C_FIELD(&data_ov024_0215ae40, s32 *, 0x10) != 0) {
        return;
    }
    M2C_FIELD(&data_ov024_0215ae40, s32 *, 0x10) = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov024_02159034();
}
