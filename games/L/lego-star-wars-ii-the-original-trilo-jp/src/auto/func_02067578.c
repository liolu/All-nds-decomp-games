/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02001688();                     /* extern */
M2C_UNK func_020016c0();                            /* extern */
M2C_UNK func_0200ebe0();                         /* extern */
M2C_UNK func_020675cc();                            /* extern */
extern M2C_UNK data_02101eb4;
extern s32 data_027e02a4;

void func_02067578(void *arg0) {
    func_020675cc();
    if (M2C_FIELD(arg0, s8 *, 0x38) == -1) {
        return;
    }
    func_02001688(1);
    func_0200ebe0((data_027e02a4 * 0x38) + (s32) &data_02101eb4);
    func_020016c0();
    M2C_FIELD(arg0, s8 *, 0x38) = -1;
}
