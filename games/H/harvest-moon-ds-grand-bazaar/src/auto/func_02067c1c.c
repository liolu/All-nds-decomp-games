#include "m2c.h"

M2C_UNK func_01ff83b0();                /* extern */
M2C_UNK func_01ff8558();   /* extern */
s32 func_0205a0ec();                                /* extern */
M2C_UNK func_0205accc();                      /* extern */
M2C_UNK func_0205ada0();                      /* extern */
M2C_UNK func_0205add0();                      /* extern */
M2C_UNK func_02068180();                            /* extern */
extern u8 data_0214d1f8;
extern u8 data_0226b954;
extern void *data_0226b968;

void func_02067c1c(void) {
    s32 var_r4;
    s32 var_r5;
    u8 temp_r4;

    func_02068180();
    func_01ff83b0(func_0205a0ec(), 0);
    func_0205accc(data_0226b968 + 0xD58);
    if (data_0214d1f8 == 0) {
        temp_r4 = M2C_FIELD(data_0226b968, u8 *, 0xDBA);
        switch (temp_r4) {
            default:
                break;
            case 0:
            case 1:
            case 3:
            case 4:
            case 5:
                func_01ff8558(func_0205a0ec(), (u8) (temp_r4 + 0x1F), 0x2B, 0xB0);
                break;
            case 2:
                func_01ff8558(func_0205a0ec(), (u8) (temp_r4 + 0x1F), 0x38, 0xB0);
                break;
        }
    } else {
        func_01ff8558(func_0205a0ec(), (u8) (M2C_FIELD(data_0226b968, u8 *, 0xDBA) + 0x1F), 0x2C, 0xAF);
    }
    var_r4 = 0;
    if ((s32) data_0226b954 > 0) {
        var_r5 = 0;
        do {
            if (M2C_FIELD((data_0226b968 + var_r5), s32 *, 0x40) != 0) {
                func_0205accc(data_0226b968 + 0x28 + var_r5);
            }
            var_r4 += 1;
            var_r5 += 0x1C;
        } while (var_r4 < (s32) data_0226b954);
    }
    if (M2C_FIELD(data_0226b968, s16 *, 0x20) != -1) {
        func_0205accc(data_0226b968 + 0xCC8);
    }
    if ((s32) M2C_FIELD(data_0226b968, s16 *, 0x22) <= (s32) (M2C_FIELD(data_0226b968, u8 *, 0xDBB) - 1)) {
        func_0205accc(data_0226b968 + 0xCE0);
    }
    func_0205accc(data_0226b968 + 0xD70);
    func_01ff83b0(func_0205a0ec(), 1);
    func_0205add0(data_0226b968 + 0xD88);
    func_0205ada0(data_0226b968 + 0xD88);
}
