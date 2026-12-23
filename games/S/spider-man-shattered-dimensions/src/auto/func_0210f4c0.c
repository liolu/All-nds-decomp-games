/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0210dd14();                         /* extern */
extern M2C_UNK data_02165328;

void func_0210f4c0(void) {
    if (M2C_FIELD(&data_02165328, u16 *, 0) == 0) {
        M2C_FIELD(&data_02165328, u16 *, 0)    = 1U;
        M2C_FIELD(&data_02165328, s32 *, 0xC)  = 0;
        M2C_FIELD(&data_02165328, s32 *, 0x10) = 0;
        func_0210dd14(4);
        M2C_FIELD(&data_02165328, s32 *, 8) = 0;
        M2C_FIELD(&data_02165328, s32 *, 4) = 0;
    }
}
