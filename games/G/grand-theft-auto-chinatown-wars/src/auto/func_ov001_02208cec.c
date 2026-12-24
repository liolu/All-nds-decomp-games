/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_0220446c();                   /* extern */
M2C_UNK func_ov001_02206ee4();             /* extern */
M2C_UNK func_ov001_02208d10();                      /* extern */
extern s8 data_ov001_0221d89c;
extern M2C_UNK func_ov001_02208d58;

void func_ov001_02208cec(void) {
    data_ov001_0221d89c = 0;
    func_ov001_02208d10();
    func_ov001_0220446c(0x21);
    func_ov001_02206ee4(&func_ov001_02208d58);
}
