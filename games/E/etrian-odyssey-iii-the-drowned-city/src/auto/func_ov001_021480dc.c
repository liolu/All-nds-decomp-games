/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_ov001_02146a14();                        /* extern */
M2C_UNK func_ov001_02147824();                      /* extern */
M2C_UNK func_ov001_0214987c();  /* extern */

s32 func_ov001_021480dc(void) {
    void *temp_r0;

    temp_r0 = func_ov001_02146a14();
    func_ov001_0214987c(0xA, temp_r0 + 0x746, temp_r0 + 0x747);
    M2C_FIELD(temp_r0, u8 *, 0x312)  = (u8) M2C_FIELD(temp_r0, u8 *, 0x747);
    M2C_FIELD(temp_r0, u16 *, 0x2BC) = (u16) (M2C_FIELD(temp_r0, u16 *, 0x2BC) & 0xFFFD);
    func_ov001_0214987c(0xB, 0, temp_r0 + 0x313);
    M2C_FIELD(temp_r0, s16 *, 0x2D4) = 0x11;
    if (!(M2C_FIELD(temp_r0, u16 *, 0x2BC) & 2)) {
        func_ov001_02147824();
    }
    return 1;
}
