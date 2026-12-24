/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02206ee4();             /* extern */
M2C_UNK func_ov001_0220b94c();                      /* extern */
M2C_UNK func_ov001_0220b99c();                      /* extern */
extern M2C_UNK func_ov001_0220bbf4;

void func_ov001_0220b934(void) {
    func_ov001_0220b94c();
    func_ov001_0220b99c();
    func_ov001_02206ee4(&func_ov001_0220bbf4);
}
