/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02141550();                            /* extern */
extern void *data_ov001_0221d93c;

void func_ov001_02212a90(void) {
    if ((M2C_FIELD(data_ov001_0221d93c, u16 *, 0) == 4) &&
        (M2C_FIELD(data_ov001_0221d93c, u16 *, 2) == M2C_FIELD(data_ov001_0221d93c, u16 *, 0xC))) {
        func_02141550();
    }
}
