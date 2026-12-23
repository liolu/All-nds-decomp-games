/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020eaed0();                         /* extern */
extern M2C_UNK data_0214d8dc;

void func_020ec97c(void) {
    if (M2C_FIELD(&data_0214d8dc, u16 *, 0) == 0) {
        M2C_FIELD(&data_0214d8dc, u16 *, 0)    = 1U;
        M2C_FIELD(&data_0214d8dc, s32 *, 0xC)  = 0;
        M2C_FIELD(&data_0214d8dc, s32 *, 0x10) = 0;
        func_020eaed0(4);
        M2C_FIELD(&data_0214d8dc, s32 *, 8) = 0;
        M2C_FIELD(&data_0214d8dc, s32 *, 4) = 0;
    }
}
