/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_02089f14();                                /* extern */
extern void *data_0214b360;

s32 func_02068cd4(void *arg0) {
    M2C_FIELD(data_0214b360, M2C_UNK(**)(void **, s32), 0xC)(&data_0214b360, 0);
    M2C_FIELD(arg0, s32 *, 0x40) = func_02089f14();
    return 1;
}
