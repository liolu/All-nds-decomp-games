/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02028e28();
s32 func_020ea78c();
s32 func_01ff8a88();
extern M2C_UNK data_021e0cf4;

typedef struct {
    u8 _p : 4;
    u8 f : 4;
} BF_u8_4_4;
typedef struct {
    u8 f : 4;
} BF_u8_0_4;

void func_02032f30(void *arg0, s32 arg1, s32 *arg2, s32 arg3) {
    void *temp_r1;
    void *temp_r2;

    if (*arg2 == 3) {
        if ((arg0 != NULL) && (*M2C_FIELD(arg0, void ***, 0x19C) == NULL)) {
            if (M2C_FIELD((void *) func_02028e28((s32) &data_021e0cf4, (s32) M2C_FIELD(arg0, u8 *, 0x204),
                                                 (s32) M2C_FIELD(arg0, u8 *, 0x205)),
                          u8 *, 0x19) != 0) {
                *arg2 = 2;
            } else {
                *arg2 = 1;
            }
        } else if (arg0 != NULL) {
            temp_r2 = *M2C_FIELD(arg0, void ***, 0x19C);
            temp_r1 = temp_r2 + 0x380;
            if ((((((BF_u8_0_4 *) ((s8 *) (temp_r1) + (0x11)))->f) | (((BF_u8_4_4 *) ((s8 *) (temp_r1) + (0x10)))->f)) & 1) &&
                !((((BF_u8_0_4 *) ((s8 *) (temp_r2) + (0x391)))->f) & 1) && (func_020ea78c((s32) temp_r2, (s32) arg0) == 0)) {
                *arg2 = 0;
            }
        } else {
            *arg2 = 0;
        }
    }
    if (*arg2 == 1) {
        if ((arg0 == NULL) || (*M2C_FIELD(arg0, void ***, 0x19C) != NULL)) {
            if (((arg1 == 5) || (arg1 == 0)) && ((u32) func_01ff8a88(0x64) > 0xAU)) {
                *arg2 = 0;
            }
            goto block_19;
        }
    } else {
    block_19:
        if ((*arg2 == 2) && (arg3 != 0)) {
            *arg2 = 0;
        }
    }
}
