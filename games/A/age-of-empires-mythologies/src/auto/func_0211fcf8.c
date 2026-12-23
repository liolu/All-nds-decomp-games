/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02114e50();                                /* extern */
M2C_UNK func_02114e64();                         /* extern */
M2C_UNK func_021150f4();                            /* extern */
M2C_UNK func_0211fc94();                            /* extern */
extern M2C_UNK data_02170440;

void func_0211fcf8(void) {
    s32 temp_r4;

    temp_r4 = func_02114e50();
    if (M2C_FIELD(M2C_FIELD(&data_02170440, void **, 0xC), s32 *, 0x1320) == 0) {
        func_021150f4();
    }
    func_0211fc94();
    func_02114e64(temp_r4);
}
