/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02051d5c();                            /* extern */
s16 func_0206d338();  /* extern */
extern s32 data_0209b148;

void func_02051d04(void *arg0) {
    u16 temp_r0;

    func_02051d5c();
    temp_r0 = M2C_FIELD(arg0, u16 *, 0xA);
    if (temp_r0 != 0) {
        M2C_FIELD(arg0, s16 *, 0x1A0) = func_0206d338(data_0209b148, M2C_FIELD(arg0, u8 *, 6), M2C_FIELD(arg0, u16 *, 8),
                                                      0xFFFE, (s32) temp_r0, arg0 + 0x10);
    }
}
