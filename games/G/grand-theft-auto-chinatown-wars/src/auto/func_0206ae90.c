/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020caef0();
s32 func_020b3188();
extern M2C_UNK data_021ebff0;

typedef struct {
    u8 _p : 2;
    u8 f : 6;
} BF_u8_2_6;
typedef struct {
    u8 f : 2;
} BF_u8_0_2;

s32 func_0206ae90(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    u32 temp_r1;

    temp_r1 = ((BF_u8_0_2 *) ((s8 *) (arg1) + (2)))->f;
    if (temp_r1 != 1) {
        return 0;
    }
    if ((1 & *(s32 *) func_020caef0((s32) (((BF_u8_2_6 *) ((s8 *) (arg1) + (2)))->f), (s32) temp_r1, arg2, arg3)) &&
        (func_020b3188((s32) &data_021ebff0, 0x1B) == 0)) {
        return 0;
    }
    return 1;
}
