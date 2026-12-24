/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_0201a6b8(...);
s32 func_02004b6c(...);
s32 func_02004b54(...);
void func_0205ca48(...);
void func_020515b8(...);
extern M2C_UNK data_02178100;
extern M2C_UNK data_02178a20;
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021e1ae8;
extern M2C_UNK func_ov139_022353bc;

void func_ov139_0223531c(void) {
    s8 *base_0;
    s32 temp_r4;

    if (M2C_FIELD(&data_02178100, u8 *, 4) == 0) {
        M2C_FIELD(&data_02178a20, s8 *, 0xE) = (s8) (1);
        if (M2C_FIELD((s8 *) func_0201a6b8(), u8 *, 0x10) != 0) {
            temp_r4 = (s32) (func_02004b54(func_02004b6c(), 0x2B6));
            func_0205ca48(&data_021e1ae8, 1, func_02004b54(func_02004b6c(), 0x1AE), temp_r4, 0, 0, 0);
            base_0                         = (s8 *) &data_021e1ae8;
            *(M2C_UNK **) (base_0 + 0x310) = (M2C_UNK *) (&func_ov139_022353bc);
            *(s32 *) (base_0 + 0x314)      = (s32) (0);
            return;
        }
        func_020515b8(&data_021e1a3c, 8, 0, 0, 0, 0);
        return;
    }
    func_020515b8(&data_021e1a3c, 5, 0, 0, 0, 0);
}
}
