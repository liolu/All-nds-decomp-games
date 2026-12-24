/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_0220446c();                   /* extern */
M2C_UNK func_ov001_022046f8();                   /* extern */
M2C_UNK func_ov001_02206ee4();             /* extern */
M2C_UNK func_ov001_0220f8b4();                      /* extern */
M2C_UNK func_ov001_02211290();                   /* extern */
extern s8 data_ov001_0221d904;
extern M2C_UNK func_ov001_0220f904;

void func_ov001_0220f884(void) {
    data_ov001_0221d904 = 0;
    func_ov001_0220f8b4();
    func_ov001_022046f8(8);
    func_ov001_0220446c(0x29);
    func_ov001_02211290(0x10);
    func_ov001_02206ee4(&func_ov001_0220f904);
}
