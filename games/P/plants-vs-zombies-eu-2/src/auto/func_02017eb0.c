/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02006660();                                /* extern */
M2C_UNK func_02006674();                         /* extern */
M2C_UNK func_020069f4();                            /* extern */
M2C_UNK func_02017e20();                            /* extern */
extern M2C_UNK data_02101d30;

void func_02017eb0(void) {
    s32 temp_r4;

    temp_r4 = func_02006660();
    if (M2C_FIELD(M2C_FIELD(&data_02101d30, void **, 0x10), s32 *, 0x1320) == 0) {
        func_020069f4();
    }
    func_02017e20();
    func_02006674(temp_r4);
}
