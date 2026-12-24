/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_022066e8();               /* extern */
extern void *data_ov001_0221d840;

void func_ov001_02206418(s8 arg0) {
    if (arg0 != M2C_FIELD(data_ov001_0221d840, s8 *, 0x62)) {
        func_ov001_022066e8(arg0, 1);
        func_ov001_022066e8(M2C_FIELD(data_ov001_0221d840, s8 *, 0x62), 0);
        M2C_FIELD(data_ov001_0221d840, s8 *, 0x62) = arg0;
    }
}
