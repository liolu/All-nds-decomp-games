/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern void *data_ov001_0221d93c;
void *func_ov001_02212d6c(s32 arg0) {
    if ((*((u16 *) (((s8 *) data_ov001_0221d93c) + 2))) & (1 << arg0)) {
        return (0x1E * (arg0 - 1)) + (data_ov001_0221d93c + 0xE);
    }
    return (void *) 0;
}
