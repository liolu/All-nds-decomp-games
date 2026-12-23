/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0208a1c0();                         /* extern */
extern M2C_UNK data_020d3f54;

void func_0208b81c(void) {
    if (M2C_FIELD(&data_020d3f54, u16 *, 0) == 0) {
        M2C_FIELD(&data_020d3f54, u16 *, 0)    = 1U;
        M2C_FIELD(&data_020d3f54, s32 *, 0xC)  = 0;
        M2C_FIELD(&data_020d3f54, s32 *, 0x10) = 0;
        func_0208a1c0(4);
        M2C_FIELD(&data_020d3f54, s32 *, 8) = 0;
        M2C_FIELD(&data_020d3f54, s32 *, 4) = 0;
    }
}
