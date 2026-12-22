/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_01ff8d78();                     /* extern */
M2C_UNK func_020034bc();                     /* extern */
M2C_UNK func_0201e710();       /* extern */
M2C_UNK func_0202181c();                     /* extern */
M2C_UNK func_02021e28();                            /* extern */
M2C_UNK func_02029d24();                            /* extern */
s32 func_0207e334();                                /* extern */
M2C_UNK func_02084ccc(); /* extern */
M2C_UNK func_ov005_0233b6ec();               /* extern */
M2C_UNK func_ov005_0233d124();                      /* extern */
extern void *data_027e0280;

void func_020f748c(void) {
    func_02021e28();
    func_020034bc(0);
    func_0202181c(0);
    func_0201e710(M2C_FIELD(data_027e0280, s32 *, 0xF8), 0, 0);
    func_01ff8d78(1);
    func_02029d24();
    func_ov005_0233b6ec(0);
    func_ov005_0233d124();
    if (func_0207e334() != 1) {
        return;
    }
    func_02084ccc(4, 4, 0x3A0, 0xF);
}
