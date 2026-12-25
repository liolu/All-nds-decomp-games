/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_ov002_020eb6dc();
void func_ov002_020c9924(void *arg0) {
    s32 temp_r0;
    s32 temp_z;
    s32 var_r2;
    s32 var_r4;
    s32 var_r5;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0xA8);
    if ((temp_r0 != 4) && (temp_r0 != 2)) {
        var_r4 = 0;
        for (var_r5 = 0; var_r5 < (s32) M2C_FIELD(arg0, u8 *, 0x26E); var_r5 += 1) {
            if ((func_ov002_020eb6dc(((struct {
                                         u8 p[0x524];
                                         struct {
                                             s32 v;
                                             u8 q[124];
                                         } e[1];
                                     } *) (arg0))
                                             ->e[var_r5]
                                             .v +
                                         0x1C4,
                                     9) == 1)) {
                var_r4 = 1;
            }
        }
        if (var_r4 != 1) {
            return;
        }
        var_r2 = 0;
        if ((s32) M2C_FIELD(arg0, u8 *, 0x26D) <= 0) {
            return;
        }
        do {
            ((struct {
                u8 p[0x2E7];
                s8 v[1];
            } *) (arg0))
                ->v[(var_r2 << 7)] = 0;
            var_r2 += 1;
        } while (var_r2 < (s32) M2C_FIELD(arg0, u8 *, 0x26D));
    }
}
