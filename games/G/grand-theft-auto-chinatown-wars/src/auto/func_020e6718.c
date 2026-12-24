/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020ea0f0();
s32 func_020ea148();
s32 func_02028e28();
s32 func_020294d0();
extern M2C_UNK data_021e0cf4;

typedef struct {
    u8 _p : 4;
    u8 f : 4;
} BF_u8_4_4;
typedef struct {
    u8 f : 4;
} BF_u8_0_4;

void func_020e6718(void *arg0) {
    s32 temp_r5_2;
    void *temp_r5;

    temp_r5 = arg0 + 0x380;
    if (((((BF_u8_0_4 *) ((s8 *) (temp_r5) + (0x11)))->f) | (((BF_u8_4_4 *) ((s8 *) (temp_r5) + (0x10)))->f)) & 1) {
        if ((((BF_u8_0_4 *) ((s8 *) (arg0) + (0x391)))->f) & 1) {
            temp_r5_2 = func_020ea0f0((s32) arg0);
            M2C_FIELD(arg0, s8 *, 0x95) =
                (s8) func_020294d0(func_02028e28((s32) &data_021e0cf4, temp_r5_2, func_020ea148((s32) arg0)));
            return;
        }
        M2C_FIELD(arg0, s8 *, 0x95) = 0;
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x95) = 0;
}
