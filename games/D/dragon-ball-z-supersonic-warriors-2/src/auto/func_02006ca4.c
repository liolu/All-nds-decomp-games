/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02008b38();                            /* extern */
s32 func_02008bdc(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK *, s32, s32); /* extern */
s32 func_02008cd0();                                /* extern */
extern M2C_UNK data_020cd12c;
extern s32 data_020d5410;
extern s32 data_020d5418;
extern M2C_UNK func_02006be4;
extern M2C_UNK func_02006c2c;

void func_02006ca4(void) {
    if (func_02008cd0() == 0) {
        return;
    }
    if (data_020d5410 != 0) {
        return;
    }
    data_020d5418 = func_02008bdc(&data_020cd12c, 3, 0xFF, &func_02006c2c, &func_02006be4, 0, 0);
    func_02008b38();
    data_020d5410 = 1;
}
