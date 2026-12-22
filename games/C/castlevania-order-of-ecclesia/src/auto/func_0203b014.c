#include "m2c.h"

M2C_UNK func_02028b78();                            /* extern */
M2C_UNK func_0202d918();                     /* extern */
extern M2C_UNK data_020ffc58;

s32 func_0203b014(void) {
    func_0202d918(7);
    func_02028b78();
    M2C_FIELD(&data_020ffc58, s32 *, 0x34) = (s32) (M2C_FIELD(&data_020ffc58, s32 *, 0x34) | 0x200);
    return 1;
}
