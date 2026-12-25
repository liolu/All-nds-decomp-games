/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov002_020ce778();
void func_ov002_020cb288(s32 arg0) {
    s32 temp_r0_2;
    s32 var_r1;
    s32 var_r4;
    void *temp_r0;

    var_r1 = 0x35;
    do {
        temp_r0 = arg0 + var_r1;
        var_r1 += 1;
        M2C_FIELD(temp_r0, s8 *, 0x228) = 0;
    } while (var_r1 < 0x3A);
    for (var_r4 = 0; var_r4 < 4; var_r4 += 1) {
        temp_r0_2 = ((struct {
                        u8 p[0xC78];
                        s32 v[1];
                    } *) (arg0))
                        ->v[var_r4];
        if (temp_r0_2 != 0) {
            func_ov002_020ce778(temp_r0_2);
        }
    }
}
