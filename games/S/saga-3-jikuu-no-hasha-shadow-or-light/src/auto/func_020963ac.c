/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 *func_0205a1c4();                        /* extern */
extern M2C_UNK data_021487e8;

s32 func_020963ac(void *arg0) {
    return (s32) (*func_0205a1c4(M2C_FIELD(&data_021487e8, s32 *, 0x14), (s8) M2C_FIELD(arg0, s32 *, 0x140)) << 0x1A) >> 0x1A;
}
