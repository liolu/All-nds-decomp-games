/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02212e04();                /* extern */
extern void *data_ov001_0221d93c;

void func_ov001_02212638(void *arg0) {
    data_ov001_0221d93c = arg0;
    func_ov001_02212e04(arg0 + 0x1B160);
    M2C_FIELD(data_ov001_0221d93c, s32 *, 0x1B140) = 0;
    M2C_FIELD(data_ov001_0221d93c, s32 *, 0x1B144) = 0;
}
