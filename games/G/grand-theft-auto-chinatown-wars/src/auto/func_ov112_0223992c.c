/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov112_02238ec0();
void func_ov112_022391f8();
void func_02053928();
void func_020515b8();
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021e273c;

s32 func_ov112_0223992c(void *arg0, s32 arg1) {
    s32 temp_r2;

    if ((s32) M2C_FIELD(&data_021e273c, s32 *, 0x18) > 3) {
        return 0;
    }
    temp_r2 = M2C_FIELD(arg0, s32 *, 0xA00);
    if (temp_r2 == 2) {
        func_ov112_02238ec0((s32) arg0);
    } else if (temp_r2 == 4) {
        func_ov112_022391f8((s32) arg0);
    } else {
        func_02053928((s32) arg0, arg1);
        func_020515b8((s32) &data_021e1a3c, 0, 0, 0, /* extra? */ 0, /* extra? */ 0);
    }
    return 1;
}
