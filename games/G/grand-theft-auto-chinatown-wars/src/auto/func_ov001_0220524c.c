/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_0220560c();               /* extern */
extern void *data_ov001_0221d83c;

void func_ov001_0220524c(s8 arg0) {
    if (arg0 != M2C_FIELD(data_ov001_0221d83c, s8 *, 0x11F)) {
        func_ov001_0220560c(arg0, 1);
        func_ov001_0220560c(M2C_FIELD(data_ov001_0221d83c, s8 *, 0x11F), 0);
        M2C_FIELD(data_ov001_0221d83c, s8 *, 0x11F) = arg0;
    }
}
