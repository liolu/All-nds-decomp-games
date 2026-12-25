/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov002_020e9798();
extern void *data_020bd660;
extern u8 data_ov002_020f210c;

void func_ov002_020e8cfc(void *arg0) {
    s32 var_r2;
    void *temp_r5;
    s32 var_r6;
    u8 *var_r7;
    u8 *var_r1;
    u8 *var_r8;
    void **pd;
    pd      = (void **) &data_020bd660;
    temp_r5 = arg0 + 0x2C + (M2C_FIELD(*pd, u8 *, 0xBD) << 5);
    var_r1  = M2C_FIELD(temp_r5, u8 **, 8);
    var_r2  = 0;
    do {
        if ((u32) *var_r1 >= 0x11U) {
            M2C_FIELD(temp_r5, u8 *, 3)     = (u8) * (M2C_FIELD(temp_r5, u8 **, 8) + var_r2);
            M2C_FIELD(temp_r5, s8 *, 5)     = var_r2;
            M2C_FIELD(temp_r5, s8 *, 4)     = 1;
            var_r7                          = &data_ov002_020f210c;
            var_r8                          = &data_ov002_020f210c;
            M2C_FIELD(arg0, void **, 0x26C) = temp_r5;
            var_r6                          = 0;
            do {
                if (M2C_FIELD(temp_r5, u8 *, 3) == *var_r7) {
                    func_ov002_020e9798(arg0, var_r8, (s32) (arg0 + 0x2C + (M2C_FIELD(*pd, u8 *, 0xBD) << 5)));
                }
                var_r6 += 1;
                var_r7 += 0xC;
                var_r8 += 0xC;
            } while (var_r6 < 8);
            return;
        }
        var_r2 += 1;
        var_r1 += 1;
    } while (var_r2 < 5);
}
