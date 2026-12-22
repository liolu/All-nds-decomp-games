/* compiler: 2.0/base */
#include "m2c.h"

s32 func_020728d4();                                /* extern */
extern u8 data_021047fc;
extern M2C_UNK data_02109840;

void func_020aceb0(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    u8 var_r5;
    void *temp_r0;
    void *temp_r2;

    var_r5                       = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    if (func_020728d4() > 0) {
        do {
            temp_r2 = (M2C_UNK *) ((s8 *) &data_02109840 + (var_r5 * 4));
            temp_r0 = M2C_FIELD(temp_r2, void **, 0x50);
            if (temp_r0 != NULL) {
                temp_r1                      = M2C_FIELD(arg0, s32 *, 0x40) + M2C_FIELD(temp_r0, s32 *, 0xB4);
                M2C_FIELD(arg0, s32 *, 0x40) = temp_r1;
                temp_r1_2                    = temp_r1 + M2C_FIELD(M2C_FIELD(temp_r2, void **, 0x50), s32 *, 0xB8);
                M2C_FIELD(arg0, s32 *, 0x40) = temp_r1_2;
                M2C_FIELD(arg0, s32 *, 0x40) = (s32) (temp_r1_2 + M2C_FIELD(M2C_FIELD(temp_r2, void **, 0x50), s32 *, 0xBC));
            }
            var_r5 += 1;
        } while ((s32) var_r5 < func_020728d4());
    }
    M2C_FIELD(arg0, s16 *, 0x48) = (s16) data_021047fc;
}
