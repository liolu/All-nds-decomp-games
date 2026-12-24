/* compiler: 1.2/sp3 */
#include "m2c.h"

void *func_020197fc();                              /* extern */
void *func_0202f564();            /* extern */
extern M2C_UNK data_020ae218;
extern s32 data_020d4360;
extern s32 data_020d4364;
extern s32 data_020d4368;
extern M2C_UNK func_02020db0;
extern M2C_UNK func_02021280;

void func_020214a4(void) {
    s32 temp_r1;
    s32 var_r4;
    void *temp_r0;
    void *temp_r0_2;

    temp_r0       = func_020197fc();
    var_r4        = 0;
    data_020d4360 = 0;
    temp_r1       = *((M2C_UNK *) ((s8 *) &data_020ae218 + (M2C_FIELD(temp_r0, s16 *, 0x14) * 4)));
    data_020d4364 = temp_r1;
    data_020d4368 = temp_r1;
    if (temp_r1 > 0) {
        do {
            temp_r0_2                         = func_0202f564(&func_02020db0, 0x10);
            M2C_FIELD(temp_r0_2, s32 *, 0x24) = var_r4;
            var_r4 += 1;
            M2C_FIELD(temp_r0_2, s32 *, 0x28) = (s32) data_020d4364;
        } while (var_r4 < (s32) data_020d4364);
    }
    func_0202f564(&func_02021280, 0x10);
}
