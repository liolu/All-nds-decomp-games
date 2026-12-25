/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov002_020c48e4();
s32 func_ov002_020d97d4();
void func_ov002_020cd628();
extern s32 data_020bd660;
extern M2C_UNK data_ov002_020f0734;
extern M2C_UNK data_ov002_020f1ffc;

void func_ov002_020e9b38(void) {
    u16 *temp_r4;
    s32 var_r5;
    s32 *temp_r6;
    u16 temp_r7;

    temp_r6 = &data_020bd660;
    func_ov002_020c48e4(*temp_r6, &data_ov002_020f0734);
    temp_r4 = (u16 *) &data_ov002_020f1ffc;
    var_r5  = 0;
    do {
        temp_r7 = temp_r4[var_r5];
        if (func_ov002_020d97d4(M2C_FIELD(*temp_r6, s32 *, 0x28), (s32) temp_r7) == 0) {
            func_ov002_020cd628(*temp_r6, (s32) temp_r7);
        }
        var_r5 += 1;
    } while (var_r5 < 4);
}
