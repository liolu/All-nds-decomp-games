/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02135370(); /* extern */
s32 func_02135618();                          /* extern */
M2C_UNK func_021356d0();                      /* extern */
extern void *data_021f2a0c;
extern M2C_UNK func_0210bb64;

void func_0210bb0c(void) {
    if ((M2C_FIELD(data_021f2a0c, s32 *, 0x1188) == 0) || (func_02135618(data_021f2a0c + 0x111C) != 0)) {
        func_02135370(data_021f2a0c + 0x111C, &func_0210bb64, data_021f2a0c, data_021f2a0c + 0x1000, 0x1000, 0x10);
        func_021356d0(data_021f2a0c + 0x111C);
    }
}
