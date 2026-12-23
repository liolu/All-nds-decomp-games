/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02071168();                    /* extern */
s32 func_02089c74();                          /* extern */
M2C_UNK func_020c2400();                         /* extern */
extern s32 data_02146920;

void func_02088e18(void *arg0) {
    s32 temp_r4;

    func_02071168(M2C_FIELD(arg0, s32 *, 0x58), 1);
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x1C);
    if (temp_r4 == func_02089c74(arg0)) {
        func_020c2400(data_02146920);
    }
}
