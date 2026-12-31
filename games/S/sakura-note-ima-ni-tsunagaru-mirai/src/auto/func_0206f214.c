#include "m2c.h"

s32 func_0206f0d4();
s32 func_020347c0();
extern M2C_UNK data_021ba59c;
extern s32 data_021c2880;

s32 func_0206f214(void) {
    s32 var_r1;
    s32 var_r7;
    void **temp_r0;
    void *temp_r2;

    if (data_021c2880 == 0) {
        var_r7 = 0;
        do {
            if (func_0206f0d4(var_r7) != 0) {
                temp_r0 = (void **) func_020347c0(&data_021ba59c, var_r7);
                temp_r2 = *temp_r0;
                if (temp_r2 != 0) {
                    if (((u32) (M2C_FIELD(temp_r2, s32 *, 0x28) << 0x1B) >> 0x1F) != 0) {
                        var_r1 = 1;
                    } else {
                        var_r1 = 0;
                    }
                    if (var_r1 != 0) {
                        M2C_FIELD(temp_r2, s32 *, 0x28) |= 0x800;
                        M2C_FIELD(temp_r2, s32 *, 0x264) = 1;
                        *temp_r0 = NULL;
                    }
                }
            }
            var_r7 += 1;
        } while (var_r7 < 0x40);
        data_021c2880 = 1;
    }
    return -1;
}
