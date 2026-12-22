/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02051a1c();                            /* extern */
s32 func_0206d338(); /* extern */
extern s32 data_0209b148;

s32 func_02051a4c(void *arg0, M2C_UNK arg1) {
    u16 temp_r0;

    func_02051a1c();
    temp_r0 = M2C_FIELD(arg0, u16 *, 0xA);
    if (temp_r0 == 0) {
        return 0xFFFF;
    }
    return func_0206d338(data_0209b148, M2C_FIELD(arg0, u8 *, 6), M2C_FIELD(arg0, u16 *, 8), arg1, (s32) (u16) (temp_r0 - 1),
                         arg0 + 0x10);
}
