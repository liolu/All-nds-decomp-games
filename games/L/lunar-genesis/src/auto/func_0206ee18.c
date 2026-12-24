/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK _Z16unkfunc_021210f0i(M2C_UNK);             /* extern */
s32 func_0206ed10();                                /* extern */
M2C_UNK func_02081c80();                            /* extern */
extern s16 data_021392e0;
extern s16 data_021392f4;
extern s32 data_021392f8;
extern s32 data_02139314;
extern M2C_UNK data_02139340;

s32 func_0206ee18(s32 arg0, void *arg1, s16 arg2) {
    if (data_02139314 == 4) {
        func_02081c80();
    }
    _Z16unkfunc_021210f0i(2);
    data_021392f8                         = arg0;
    data_021392e0                         = arg2;
    M2C_FIELD(&data_02139340, s16 *, 4)   = 0;
    data_021392f4                         = 0;
    M2C_FIELD(&data_02139340, u16 *, 0xC) = (u16) M2C_FIELD(arg1, u16 *, 4);
    M2C_FIELD(&data_02139340, u16 *, 0xA) = (u16) M2C_FIELD(arg1, u16 *, 2);
    M2C_FIELD(&data_02139340, u16 *, 8)   = (u16) M2C_FIELD(arg1, u16 *, 0);
    if (func_0206ed10() != 0) {
        return 1;
    }
    _Z16unkfunc_021210f0i(9);
    return 0;
}
