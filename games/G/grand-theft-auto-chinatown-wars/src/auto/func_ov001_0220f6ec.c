/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02204314();         /* extern */
M2C_UNK func_ov001_02204738();                      /* extern */
M2C_UNK func_ov001_02206ee4();             /* extern */
M2C_UNK func_ov001_02206f24();            /* extern */
M2C_UNK func_ov001_0220f72c();                      /* extern */
M2C_UNK func_ov001_0221065c();                      /* extern */
M2C_UNK func_ov001_02210d58();                      /* extern */
extern M2C_UNK func_ov001_0220f774;

void func_ov001_0220f6ec(void) {
    s32 sp0;

    func_ov001_0221065c();
    func_ov001_02206f24(0, &sp0);
    func_ov001_0220f72c();
    func_ov001_02204314(0x31, -1, 0);
    if (sp0 != 2) {
        func_ov001_02204738();
    }
    if (sp0 == 1) {
        func_ov001_02210d58();
    }
    func_ov001_02206ee4(&func_ov001_0220f774);
}
