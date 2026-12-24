/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02206ee4();             /* extern */
M2C_UNK func_ov001_02206f24();            /* extern */
M2C_UNK func_ov001_02214d5c();    /* extern */
M2C_UNK func_ov001_022154c4();              /* extern */
extern M2C_UNK func_ov001_0220f3f8;

void func_ov001_0220f3b4(void) {
    s32 sp0;

    func_ov001_02214d5c(2, 0, 0x15, 8);
    func_ov001_022154c4(0, 0x15);
    func_ov001_02206f24(0, &sp0);
    if (sp0 == 0) {
        func_ov001_02214d5c(2, 1, 1, 8);
        func_ov001_022154c4(1, 1);
    }
    func_ov001_02206ee4(&func_ov001_0220f3f8);
}
