/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02001748();                      /* extern */
M2C_UNK func_020240c4();                      /* extern */
M2C_UNK func_0202414c();                      /* extern */
M2C_UNK func_020241e4();               /* extern */
M2C_UNK func_02024220();               /* extern */
extern M2C_UNK data_020b4094;

void *func_020241a0(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b4094;
    temp_r0                        = M2C_FIELD(arg0, s32 *, 0x70);
    if (temp_r0 != 0) {
        func_02024220(temp_r0, 0, 0);
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x58);
    if (temp_r0_2 != 0) {
        func_020241e4(temp_r0_2, 0, 0);
    }
    func_02001748(arg0 + 0x74);
    func_0202414c(arg0 + 0x30);
    func_020240c4(arg0 + 0x18);
    return arg0;
}
