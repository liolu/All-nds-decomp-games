/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov015_02158c64();                            /* extern */
extern M2C_UNK data_ov015_0215c100;

void func_ov015_02158cb8(s32 arg0) {
    if (M2C_FIELD(&data_ov015_0215c100, s32 *, 0x24) != 0) {
        return;
    }
    M2C_FIELD(&data_ov015_0215c100, s32 *, 0x24) = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov015_02158c64();
}
