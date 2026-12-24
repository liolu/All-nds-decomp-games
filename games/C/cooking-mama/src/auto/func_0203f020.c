/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_0202ec14();                     /* extern */
extern M2C_UNK data_0210ddc4;

void func_0203f020(void) {
    s16 temp_r1;
    u16 temp_r1_2;

    temp_r1 = M2C_FIELD(M2C_FIELD(&data_0210ddc4, void **, 0x60), s16 *, 8);
    if ((s32) temp_r1 < 0xF2) {
        M2C_FIELD(M2C_FIELD(&data_0210ddc4, void **, 0x60), s16 *, 8) = (s16) (temp_r1 + 6);
        if ((s32) M2C_FIELD(M2C_FIELD(&data_0210ddc4, void **, 0x60), s16 *, 8) >= 0xF2) {
            func_0202ec14(0x24);
        }
    }
    temp_r1_2 = M2C_FIELD(M2C_FIELD(&data_0210ddc4, void **, 0x60), u16 *, 0x10);
    if ((u32) temp_r1_2 > 0xBFFFU) {
        M2C_FIELD(M2C_FIELD(&data_0210ddc4, void **, 0x60), u16 *, 0x10) -= 0x1FF;
    }
}
