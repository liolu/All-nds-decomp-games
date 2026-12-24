/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void **func_01ff95a0();               /* extern */
extern M2C_UNK data_021726e0;

void *func_0200cf58(u16 *arg0, s32 arg1) {
    void *temp_r0;

    temp_r0 = M2C_FIELD(*func_01ff95a0(&data_021726e0, *arg0), void **, 0xC);
    return temp_r0 + 0x18 + M2C_FIELD(temp_r0, u16 *, 4) + ((arg1 - 1) << 5);
}
