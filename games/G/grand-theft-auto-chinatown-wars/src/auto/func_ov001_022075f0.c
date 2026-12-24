/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02206ee4();             /* extern */
M2C_UNK func_ov001_02214d5c();    /* extern */
extern M2C_UNK func_ov001_02207618;

void func_ov001_022075f0(void) {
    func_ov001_02214d5c(2, 1, 2, 0x14);
    func_ov001_02214d5c(2, 0, 2, 0x14);
    func_ov001_02206ee4(&func_ov001_02207618);
}
