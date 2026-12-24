/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02203db0();                   /* extern */
M2C_UNK func_ov001_0220446c();                   /* extern */
M2C_UNK func_ov001_02206ee4();             /* extern */
M2C_UNK func_ov001_0220705c();             /* extern */
M2C_UNK func_ov001_02209360();                      /* extern */
M2C_UNK func_ov001_02211290();                   /* extern */
extern s8 data_ov001_0221d8a8;
extern M2C_UNK func_ov001_022093b0;
extern M2C_UNK func_ov001_02209588;

void func_ov001_02209328(void) {
    func_ov001_0220705c(&func_ov001_02209588);
    data_ov001_0221d8a8 = 0;
    func_ov001_02209360();
    func_ov001_0220446c(0x1C);
    func_ov001_02203db0(0);
    func_ov001_02211290(0xB);
    func_ov001_02206ee4(&func_ov001_022093b0);
}
