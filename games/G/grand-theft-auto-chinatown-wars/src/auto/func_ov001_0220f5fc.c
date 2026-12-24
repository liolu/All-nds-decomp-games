/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02206ee4();             /* extern */
M2C_UNK func_ov001_02206f24();            /* extern */
M2C_UNK func_ov001_02211654();                      /* extern */
M2C_UNK func_ov001_02214d5c();    /* extern */
extern M2C_UNK func_ov001_0220f634;

void func_ov001_0220f5fc(void) {
    s32 sp0;

    func_ov001_02206f24(0, &sp0);
    if (sp0 != 0) {
        func_ov001_02211654();
    }
    func_ov001_02214d5c(3, 1, 1, 8);
    func_ov001_02214d5c(3, 0, 0x15, 8);
    func_ov001_02206ee4(&func_ov001_0220f634);
}
