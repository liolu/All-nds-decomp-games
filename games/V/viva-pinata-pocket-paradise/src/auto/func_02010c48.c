/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02010b48();                            /* extern */
M2C_UNK func_020436c8();                            /* extern */
M2C_UNK func_0208498c();              /* extern */
extern M2C_UNK data_020bb5e8;
extern M2C_UNK data_020bb5ec;

s32 func_02010c48(void) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(&data_020bb5e8, s32 *, 4);
    func_0208498c(&data_020bb5ec, 4);
    if ((temp_r4 == 0) && (M2C_FIELD(&data_020bb5e8, s32 *, 4) != 0)) {
        func_020436c8();
    }
    if ((temp_r4 <= 2) && ((s32) M2C_FIELD(&data_020bb5e8, s32 *, 4) >= 4)) {
        func_02010b48();
    }
    return 1;
}
