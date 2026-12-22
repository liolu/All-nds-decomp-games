#include "m2c.h"

M2C_UNK func_0207a768();                            /* extern */
M2C_UNK func_0207a7a4();            /* extern */
s32 func_020bcac0();                                /* extern */
M2C_UNK func_020bd104();                            /* extern */
s32 func_020bd650();                                /* extern */
M2C_UNK func_020cf5ec();                     /* extern */
M2C_UNK func_020cf850();                         /* extern */
M2C_UNK func_020cfd28();                            /* extern */
M2C_UNK func_ov000_021696d4();                      /* extern */
extern void **data_027e0058;

void func_020d5430(void) {
    func_020cf850(0x1001A);
    func_0207a7a4(1, 4);
    func_020cf5ec(1);
    if (func_020bcac0() == 0) {
        return;
    }
    if (func_020bd650() == 0) {
        return;
    }
    func_020bd104();
    func_ov000_021696d4();
    func_020cfd28();
    func_0207a768();
    M2C_FIELD(*data_027e0058, s16 *, 0x52B4) = 0;
}
