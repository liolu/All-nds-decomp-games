/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0207edec();                            /* extern */
s32 func_0207efd0();                /* extern */
M2C_UNK func_0207eff8();          /* extern */
M2C_UNK func_020850f4();                            /* extern */
M2C_UNK func_020851f0();                            /* extern */
extern s32 data_022701d0;
extern s32 data_022701d4;
extern M2C_UNK func_02085154;
extern M2C_UNK func_020851b4;

void func_020853ac(void) {
    if (data_022701d0 != 0) {
        return;
    }
    data_022701d0 = 1;
    func_020850f4();
    func_0207edec();
    do {

    } while (func_0207efd0(0xD, 1) == 0);
    func_0207eff8(0xD, &func_020851b4);
    func_020851f0();
    func_0207eff8(0xD, NULL);
    func_0207eff8(0xD, &func_02085154);
    data_022701d4 = 0;
}
