/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_01ffa718();   /* extern */
s32 func_02010008();                                /* extern */
M2C_UNK func_020104c4();                            /* extern */
M2C_UNK func_02010548();                         /* extern */
s32 func_ov001_020998bc();                          /* extern */
M2C_UNK func_ov001_020b3084(); /* extern */
s32 func_ov003_0228ca18();                          /* extern */
extern u16 data_0205a7b8;
extern s32 data_0205a7cc;
extern s32 data_0205aa74;
extern M2C_UNK data_ov001_0215c564;
extern void *data_ov001_02171728;

void func_ov001_020b2014(void) {
    s32 temp_r4;

    temp_r4 = func_ov001_020998bc();
    func_01ffa718(temp_r4, (u8) (func_ov003_0228ca18() + 0x11), 0xE8, 0xB0);
    if (M2C_FIELD(data_ov001_02171728, s32 *, 0x3C) != 0) {
        func_ov001_020b3084(7, 0, 0x6E);
        M2C_FIELD(data_ov001_02171728, s32 *, 0x3C) = 0;
    }
    if (data_0205a7b8 & 2) {
        M2C_FIELD(&data_ov001_0215c564, M2C_UNK(**)(), 0x38)();
        M2C_FIELD(data_ov001_02171728, s32 *, 0x40) = 0;
        if (data_0205aa74 == 0) {
            return;
        }
        func_020104c4();
        func_02010548(data_0205a7cc);
        data_0205aa74 = 0;
        return;
    }
    if (func_02010008() != 0) {
        return;
    }
    M2C_FIELD(&data_ov001_0215c564, M2C_UNK(**)(), 0x2C)();
}
