/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0205a228();
void func_ov153_02238a60();
extern M2C_UNK data_021e1a3c;
void func_ov153_0223b05c(void *arg0) {
    s32 new_var;
    s32 temp_r1;
    s32 temp_r4;
    s32 temp_r5;
    new_var = *((s32 *) (((s8 *) (&data_021e1a3c)) + 4));
    temp_r5 = *((s32 *) (((s8 *) arg0) + 4));
    temp_r4 = new_var;
    if ((temp_r5 != 0) && ((((temp_r1 = *((s32 *) (((s8 *) arg0) + 8)), temp_r1 > 0xC8)) && (temp_r1 < 0xE4)) ||
                           ((*((s32 *) (((s8 *) arg0) + 0))) == 0xB))) {
        func_0205a228(temp_r4 + 0x1C0, temp_r5, 0);
        func_ov153_02238a60(temp_r4, *((s32 *) (((s8 *) temp_r5) + 0x84)));
        *((s32 *) (((s8 *) temp_r4) + 0x2D4)) = temp_r5;
    }
}
