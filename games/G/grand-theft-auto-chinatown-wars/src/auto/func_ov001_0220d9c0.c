/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02203db0();                   /* extern */
M2C_UNK func_ov001_0220446c();                   /* extern */
M2C_UNK func_ov001_02204738();                      /* extern */
M2C_UNK func_ov001_02206ee4();             /* extern */
M2C_UNK func_ov001_0220d9ec();                      /* extern */
extern s8 data_ov001_0221d8dc;
extern M2C_UNK func_ov001_0220da3c;

void func_ov001_0220d9c0(void) {
    data_ov001_0221d8dc = 0;
    func_ov001_0220d9ec();
    func_ov001_02204738();
    func_ov001_0220446c(0x2A);
    func_ov001_02203db0(2);
    func_ov001_02206ee4(&func_ov001_0220da3c);
}
