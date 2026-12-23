/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0203ffe0();                                /* extern */
M2C_UNK func_0203fff4();                         /* extern */
M2C_UNK func_020402cc();                            /* extern */
M2C_UNK func_0204c36c();                            /* extern */
extern M2C_UNK data_020cbce0;

void func_0204c3d0(void) {
    s32 temp_r4;

    temp_r4 = func_0203ffe0();
    if (M2C_FIELD(M2C_FIELD(&data_020cbce0, void **, 0xC), s32 *, 0x1320) == 0) {
        func_020402cc();
    }
    func_0204c36c();
    func_0203fff4(temp_r4);
}
