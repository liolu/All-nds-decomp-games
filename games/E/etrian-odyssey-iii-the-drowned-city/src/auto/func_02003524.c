/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02002f44();                 /* extern */
M2C_UNK func_02003118();                            /* extern */
s32 func_0200528c();                                /* extern */
M2C_UNK func_020052a0();                         /* extern */
extern M2C_UNK data_020ed688;

void func_02003524(s32 arg0) {
    s32 temp_r4;
    void *temp_r5;

    temp_r4 = func_0200528c();
    temp_r5 = *M2C_FIELD(&data_020ed688, void ***, 8);
    if (arg0 != 0) {
        M2C_FIELD(temp_r5, s32 *, 0x78) = arg0;
        func_02002f44(arg0, temp_r5);
    }
    M2C_FIELD(temp_r5, s32 *, 0x64) = 0;
    func_02003118();
    func_020052a0(temp_r4);
}
