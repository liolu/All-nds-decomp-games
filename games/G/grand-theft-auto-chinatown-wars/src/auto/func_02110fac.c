/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02143468();
s32 func_02110cb4();
void func_02110bac();
void func_02110c84();
extern M2C_UNK data_0216d3c4;
extern M2C_UNK data_0216d41c;
extern M2C_UNK data_0216d448;

void func_02110fac(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r4;

    if (arg0 == 0) {
        func_02143468((s32) &data_0216d448, (s32) &data_0216d41c, (s32) &data_0216d3c4, 0x71);
    }
    if (arg0 != 0) {
        temp_r4 = M2C_FIELD(arg0, s32(**)(s32, s32), 0xC)(arg1, M2C_FIELD(arg0, s32 *, 4)) * 4;
        temp_r0 = func_02110cb4(*(s32 *) ((s8 *) M2C_FIELD(arg0, s32 *, 0) + temp_r4), arg1, M2C_FIELD(arg0, s32 *, 0x10), 0,
                                /* extra? */ 0);
        if (temp_r0 == -1) {
            func_02110bac(*(s32 *) ((s8 *) M2C_FIELD(arg0, s32 *, 0) + temp_r4), arg1);
            return;
        }
        func_02110c84(*(s32 *) ((s8 *) M2C_FIELD(arg0, s32 *, 0) + temp_r4), arg1, temp_r0);
    }
}
