/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02143468();
s32 func_02110cb4();
void func_02110c70();
extern M2C_UNK data_0216d3dc;
extern M2C_UNK data_0216d41c;
extern M2C_UNK data_0216d448;

s32 func_02111014(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r4;

    if (arg0 == 0) {
        func_02143468((s32) &data_0216d448, (s32) &data_0216d41c, (s32) &data_0216d3dc, 0x82);
    }
    if (arg0 == 0) {
        return 0;
    }
    temp_r4 = M2C_FIELD(arg0, s32(**)(s32, s32), 0xC)(arg1, M2C_FIELD(arg0, s32 *, 4)) * 4;
    temp_r0 = func_02110cb4(*(s32 *) ((s8 *) M2C_FIELD(arg0, s32 *, 0) + temp_r4), arg1, M2C_FIELD(arg0, s32 *, 0x10), 0,
                            /* extra? */ 0);
    if (temp_r0 == -1) {
        return 0;
    }
    func_02110c70(*(s32 *) ((s8 *) M2C_FIELD(arg0, s32 *, 0) + temp_r4), temp_r0);
    return 1;
}
