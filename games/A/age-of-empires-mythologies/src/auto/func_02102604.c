/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0210277c();                             /* extern */
s32 func_02102974();                       /* extern */
extern void *data_02152f60;
extern M2C_UNK data_02152f98;
extern M2C_UNK data_0216145c;

s32 func_02102604(void) {
    s32 temp_r0;

    temp_r0 = func_0210277c(M2C_FIELD(data_02152f60, s32 *, 0x20));
    if (temp_r0 >= 0) {
        M2C_FIELD(&data_0216145c, s32 *, 0xC) = func_02102974(&data_02152f98);
    }
    return temp_r0;
}
