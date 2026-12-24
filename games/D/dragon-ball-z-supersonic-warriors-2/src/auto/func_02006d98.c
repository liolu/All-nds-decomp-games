/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02008b38();                            /* extern */
s32 func_02008bdc(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK *, s32, s32); /* extern */
s32 func_02008cd0();                                /* extern */
extern M2C_UNK data_020cd13c;
extern s32 data_020d541c;
extern s32 data_020d5420;
extern M2C_UNK func_02006be4;
extern M2C_UNK func_02006c38;

void func_02006d98(void) {
    if (func_02008cd0() == 0) {
        return;
    }
    if (data_020d5420 != 0) {
        return;
    }
    data_020d541c = func_02008bdc(&data_020cd13c, 3, 0xF0, &func_02006c38, &func_02006be4, 0, 0);
    func_02008b38();
    data_020d5420 = 1;
}
