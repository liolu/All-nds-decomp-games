/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern void *data_020ada00;
extern M2C_UNK func_0201f29c;

s32 func_0201f24c(void *arg0) {
    if (M2C_FIELD(data_020ada00, s32 *, 0x40) == 0) {
        return 0;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &func_0201f29c;
    return 1;
}
