/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021366d4();                                /* extern */
M2C_UNK func_021366e8();                         /* extern */
M2C_UNK func_02136a60();                            /* extern */
M2C_UNK func_021414ec();                            /* extern */
extern M2C_UNK data_021fcb80;

void func_02141550(void) {
    s32 temp_r4;

    temp_r4 = func_021366d4();
    if (M2C_FIELD(M2C_FIELD(&data_021fcb80, void **, 0xC), s32 *, 0x1320) == 0) {
        func_02136a60();
    }
    func_021414ec();
    func_021366e8(temp_r4);
}
