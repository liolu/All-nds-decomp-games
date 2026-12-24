/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02204314();         /* extern */
M2C_UNK func_ov001_0220446c();                   /* extern */
M2C_UNK func_ov001_022046f8();                   /* extern */
M2C_UNK func_ov001_02206ee4();             /* extern */
M2C_UNK func_ov001_02207a40();                      /* extern */
extern s8 data_ov001_0221d884;
extern M2C_UNK func_ov001_02207a90;

void func_ov001_02207a0c(void) {
    data_ov001_0221d884 = 0;
    func_ov001_02207a40();
    func_ov001_022046f8(0x12);
    func_ov001_02204314(0x3B, -1, 0);
    func_ov001_0220446c(0x17);
    func_ov001_02206ee4(&func_ov001_02207a90);
}
