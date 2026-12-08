/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov010_02158f4c();                            /* extern */
extern M2C_UNK data_ov010_0215a760;

void func_ov010_02158fa0(s32 arg0) {
    if (M2C_FIELD(&data_ov010_0215a760, s32 *, 0x4) != 0) {
        return;
    }
    M2C_FIELD(&data_ov010_0215a760, s32 *, 0x4) = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov010_02158f4c();
}
