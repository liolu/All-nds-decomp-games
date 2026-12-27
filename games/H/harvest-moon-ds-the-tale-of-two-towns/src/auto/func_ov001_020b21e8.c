/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_01ffa718();   /* extern */
s32 func_ov001_020998bc();                          /* extern */
s32 func_ov003_0228ca18();                          /* extern */
extern M2C_UNK data_ov001_0215c564;
extern void *data_ov001_02171728;

void func_ov001_020b21e8(void) {
    s32 temp_r4;
    u8 temp_r1;

    temp_r4 = func_ov001_020998bc();
    func_01ffa718(temp_r4, (u8) (func_ov003_0228ca18() + 0x11), 0xE8, 0xB0);
    temp_r1                                    = M2C_FIELD(data_ov001_02171728, u8 *, 0x44);
    M2C_FIELD(data_ov001_02171728, u8 *, 0x44) = (u8) (temp_r1 - 1);
    if (temp_r1 != 0) {
        return;
    }
    M2C_FIELD(&data_ov001_0215c564, M2C_UNK(**)(), 0x40)();
}
