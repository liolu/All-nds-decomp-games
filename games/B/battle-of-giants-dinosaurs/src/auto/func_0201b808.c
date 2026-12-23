/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_02002204();                      /* extern */
s32 func_02003e30();                             /* extern */
M2C_UNK func_02026c90();       /* extern */
M2C_UNK func_02027010();                      /* extern */
extern s32 data_020c1764;

void func_0201b808(void *arg0) {
    s32 temp_r5;

    M2C_FIELD(arg0, s8 *, 0x57D) = 0;
    func_02027010(arg0 + 0x56C);
    temp_r5 = data_020c1764;
    func_02026c90(arg0 + 0x56C, M2C_FIELD(arg0, s32 *, 0x4D8),
                  M2C_FIELD(func_02002204(temp_r5, func_02003e30(temp_r5)), s32 *, 4), 1);
}
