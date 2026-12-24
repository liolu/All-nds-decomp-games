/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern void *data_02170a10;
extern M2C_UNK data_021f380c;

s32 func_02125434(void) {
    if ((s32) M2C_FIELD(&data_021f380c, s32 *, 0x20) < (s32) M2C_FIELD(&data_021f380c, s32 *, 0x18)) {
        return -1;
    }
    M2C_FIELD(data_02170a10, M2C_UNK (**)(s32), 0x1C)(M2C_FIELD(&data_021f380c, s32 *, 0));
    M2C_FIELD(&data_021f380c, s32 *, 0) = 0;
    return 0;
}
