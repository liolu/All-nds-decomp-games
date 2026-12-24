/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020fbe14();
void func_020515b8();
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021e1b3c;
extern M2C_UNK data_021e277c;
extern M2C_UNK data_021f034c;
extern M2C_UNK data_021f1e94;
extern M2C_UNK data_027e028c;

void func_02069878(void) {
    if (M2C_FIELD(&data_021e1b3c, s32 *, 0x40) == 1) {
        if (M2C_FIELD(&data_021f1e94, s32 *, 0x28) != 0) {
            func_020fbe14((s32) &data_021f1e94);
        }
        M2C_FIELD(&data_027e028c, s8 *, 0x1C) = 1;
        M2C_FIELD(&data_021e277c, s8 *, 0x1D) = 1;
        M2C_FIELD(&data_021f034c, s8 *, 1)    = 0;
        func_020515b8((s32) &data_021e1a3c, 0x10, 0, 1, /* extra? */ 0, /* extra? */ 0);
    }
}
