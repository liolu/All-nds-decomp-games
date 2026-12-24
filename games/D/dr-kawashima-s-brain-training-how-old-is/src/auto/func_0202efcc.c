/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_0200d778();
s32 func_0200de78();
void func_0200d768();
extern s8 data_020c8b08;
extern u16 data_020da748;
extern s32 data_020da77c;
extern s32 data_020da78c;

s32 func_0202efcc(s32 arg0) {
    s32 var_r7;
    s32 var_r3;
    s8 temp_r1;
    s32 var_r6;
    s32 var_r5;
    s32 var_r4;

    var_r7 = 3;
    if (data_020da78c == 0) {
        return 0xC;
    }
    func_0200d778(data_020da748, &data_020da78c);
    var_r3 = 0;
    do {
        temp_r1                                     = *((s8 *) ((s8 *) &data_020c8b08 + var_r3 * 1));
        *(s8 *) ((s8 *) *(M2C_UNK *) arg0 + var_r3) = temp_r1;
        var_r3 += 1;
    } while (var_r3 < 0xE);
    var_r6                                   = 0;
    M2C_FIELD(*(M2C_UNK *) arg0, s16 *, 0xE) = 0x6E;
    var_r5                                   = 0;
    data_020da77c                            = 1;
    for (var_r4 = 0; var_r4 < 8; var_r4 += 1) {
        if (func_0200de78(var_r5, (s32) * (M2C_UNK *) arg0, 0x10, 0, 0, 0) == 0) {
            var_r6 += 1;
        }
        var_r5 += 0x8000;
    }
    if (var_r6 >= 8) {
        var_r7 = 0xB;
    }
    func_0200d768(data_020da748);
    return var_r7;
}
