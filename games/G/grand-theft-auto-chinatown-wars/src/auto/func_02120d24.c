/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02111418();
s32 func_02111290();
void func_02121a64();
extern M2C_UNK data_021f36b8;

void func_02120d24(void *arg0) {
    s32 spC[2];
    s32 sp8[1];
    s32 temp_r0;

    (*(s32 *) sp8) = 8;
    if ((M2C_FIELD(arg0, s32 *, 0xC4) != 0) && (func_02111418(M2C_FIELD(arg0, s32 *, 0)) != 0)) {
        do {
            temp_r0 =
                func_02111290(M2C_FIELD(arg0, s32 *, 0), (s32) &data_021f36b8, 0xFF, 0, /* extra? */ spC, /* extra? */ sp8);
            if (temp_r0 != -1) {
                *(s8 *) ((s8 *) &data_021f36b8 + temp_r0) = 0;
                func_02121a64((s32) arg0, (s32) &data_021f36b8, temp_r0, (s32) spC);
            }
        } while (func_02111418(M2C_FIELD(arg0, s32 *, 0)) != 0);
    }
}
