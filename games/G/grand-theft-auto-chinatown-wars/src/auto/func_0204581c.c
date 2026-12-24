/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02098920();
void func_020f60a0();
void func_020216bc();
extern M2C_UNK data_021e3614;

void func_0204581c(void *arg0, s32 arg1, s32 arg2) {
    s32 sp10[3];
    s32 spC[1];
    s32 var_r1;

    func_02098920((s32) &data_021e3614, (s32) M2C_FIELD(arg0, s8 *, 0xAF));
    if (((0xC & M2C_FIELD(arg0, u8 *, 0x59)) == 0xC) && (arg2 == 0)) {
        if (M2C_FIELD(arg0, u8 *, 0xAE) != 0) {
            var_r1 = 1;
        } else {
            var_r1 = 0;
        }
        (*(s32 *) sp10)           = 0;
        M2C_FIELD(sp10, s32 *, 4) = 0;
        M2C_FIELD(sp10, s32 *, 8) = 0;
        (*(s16 *) spC)            = 0x1000;
        func_020f60a0(*M2C_FIELD(arg0, s32 **, 0xA0), (s32) (arg0 + 0x30), 5, (s32) spC, /* extra? */ sp10,
                      /* extra? */ var_r1, /* extra? */ 0);
    }
    func_020216bc((s32) arg0, arg1, arg2);
}
