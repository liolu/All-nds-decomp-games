/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020187cc();                         /* extern */
extern M2C_UNK data_021714a0;

s32 func_02018d1c(void) {
    if (M2C_FIELD(&data_021714a0, s32 *, 0x34) != 2) {
        return 0;
    }
    M2C_FIELD(&data_021714a0, s16 *, 0x12) = 0;
    func_020187cc(3);
    return 1;
}
