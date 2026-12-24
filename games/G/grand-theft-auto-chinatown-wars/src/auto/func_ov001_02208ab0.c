/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02204314();         /* extern */
M2C_UNK func_ov001_0220446c();                   /* extern */
M2C_UNK func_ov001_022046f8();                   /* extern */
M2C_UNK func_ov001_02206ee4();             /* extern */
M2C_UNK func_ov001_02208ae4();                      /* extern */
extern s8 data_ov001_0221d898;
extern M2C_UNK func_ov001_02208b34;

void func_ov001_02208ab0(void) {
    data_ov001_0221d898 = 0;
    func_ov001_02208ae4();
    func_ov001_022046f8(0x13);
    func_ov001_02204314(0x3C, -1, 0);
    func_ov001_0220446c(0x1B);
    func_ov001_02206ee4(&func_ov001_02208b34);
}
