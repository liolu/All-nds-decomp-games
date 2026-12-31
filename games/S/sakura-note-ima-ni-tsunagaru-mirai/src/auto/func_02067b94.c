#include "m2c.h"

typedef struct {
    s32 w[4];
} Copy16;
typedef struct {
    s32 w[24];
} Copy96;

s32 func_020565f4();
extern M2C_UNK data_020a2e30;
extern M2C_UNK data_021c1518;

void func_02067b94(void *arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r5;

    var_r5 = 0;
    temp_r0 = func_020565f4(&data_021c1518);
    if (temp_r0 != 0) {
        var_r5 = M2C_FIELD(temp_r0, s32 *, 0x794);
    }
    temp_r4 = (var_r5 * 0x350) + (s32) &data_020a2e30;
    *(Copy16 *) arg0 = *(Copy16 *) (temp_r4 + 0xCC);
    *(Copy96 *) (arg0 + 0x10) = *(Copy96 *) (temp_r4 + 0x130);
}
