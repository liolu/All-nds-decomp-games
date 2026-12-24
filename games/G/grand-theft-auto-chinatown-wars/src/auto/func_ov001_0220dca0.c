/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_0220446c();                   /* extern */
M2C_UNK func_ov001_02204738();                      /* extern */
M2C_UNK func_ov001_02206ee4();             /* extern */
M2C_UNK func_ov001_0220dccc();                      /* extern */
M2C_UNK func_ov001_02211290();                   /* extern */
extern s8 data_ov001_0221d8e0;
extern M2C_UNK func_ov001_0220dd1c;

void func_ov001_0220dca0(void) {
    data_ov001_0221d8e0 = 0;
    func_ov001_0220dccc();
    func_ov001_02204738();
    func_ov001_0220446c(0x26);
    func_ov001_02211290(0x10);
    func_ov001_02206ee4(&func_ov001_0220dd1c);
}
