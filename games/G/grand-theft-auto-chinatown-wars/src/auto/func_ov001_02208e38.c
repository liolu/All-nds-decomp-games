/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s8 func_ov001_02204314();              /* extern */
M2C_UNK func_ov001_0220446c();                   /* extern */
M2C_UNK func_ov001_02206ee4();             /* extern */
M2C_UNK func_ov001_02208e64();                      /* extern */
extern s8 data_ov001_0221d8a0;
extern M2C_UNK func_ov001_02208eb4;

void func_ov001_02208e38(void) {
    func_ov001_02208e64();
    func_ov001_0220446c(0x20);
    data_ov001_0221d8a0 = func_ov001_02204314(0x3C, -1, 0);
    func_ov001_02206ee4(&func_ov001_02208eb4);
}
