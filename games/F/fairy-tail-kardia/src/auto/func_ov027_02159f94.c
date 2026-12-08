/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov027_02159f30();                            /* extern */
extern M2C_UNK data_ov027_0215f100;

void func_ov027_02159f94(s32 arg0) {
    if (M2C_FIELD(&data_ov027_0215f100, s32 *, 8) != 0) {
        return;
    }
    M2C_FIELD(&data_ov027_0215f100, s32 *, 8) = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov027_02159f30();
}
