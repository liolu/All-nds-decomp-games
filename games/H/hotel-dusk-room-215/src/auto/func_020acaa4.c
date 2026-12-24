#include "m2c.h"

M2C_UNK func_02084988(); /* extern */
M2C_UNK func_02084d54(); /* extern */
M2C_UNK func_020895f4();                         /* extern */
extern M2C_UNK data_020fe578;

s32 func_020acaa4(void *arg0) {
    s32 temp_r1;
    s16 var_r8;
    s16 temp_r9;
    f64 var_r0;

    func_020895f4(arg0 + 0xC);
    func_02084d54(&data_020fe578, 6, 0, 0, 0, 0xC0, 0x40, 0, 0, 0xC0, 0x40, 0x2000, 0x1F, 0, 0x7FFF, 0, -1);
    func_02084d54(&data_020fe578, 6, 0, 0, 0xC0, 0xC0, 0x40, 0, 0x40, 0xC0, 0x40, 0x2000, 0x1F, 0, 0x7FFF, 0, -1);
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x2AC);
    func_02084988(&data_020fe578, 6, 2, temp_r1 - 0x1400, -0x1000, temp_r1 + 0x1000, 0xC00, 0x2333, 0x1F, 1, 0, 0x7FFF, 0);
    var_r8 = 0;
    do {
        temp_r9 = ((struct {
                      u8 p[0x2B0];
                      s16 v[1];
                  } *) (arg0))
                      ->v[var_r8];
        if (temp_r9 != 0) {
            if ((1.899999976158142 - (0.1 * (f64) var_r8)) > 0.0) {
                var_r0 = 0.5 + (4096.0 * (1.899999976158142 - (0.1 * (f64) var_r8)));
            } else {
                var_r0 = (4096.0 * (1.899999976158142 - (0.1 * (f64) var_r8))) - 0.5;
            }
            func_02084d54(&data_020fe578, 7, var_r8, 0, 0, 0xC0, 0x40, 0, 0, 0xC0, 0x40, (s32) var_r0, (s32) temp_r9,
                          var_r8 + 0x1E, 0x7FFF, 0, -1);
        }
        var_r8 += 1;
    } while ((s32) var_r8 < 6);
    return 1;
}
