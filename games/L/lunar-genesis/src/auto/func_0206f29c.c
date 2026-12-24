/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK _Z16unkfunc_021210f0i(M2C_UNK);             /* extern */
M2C_UNK _Z16unkfunc_02121100i();                    /* extern */
s32 func_020837dc(M2C_UNK *, M2C_UNK *, u16, M2C_UNK *, s32, s32, s32, s32, s32, s32, s32); /* extern */
extern s32 data_021392fc;
extern s32 data_02139300;
extern s32 data_02139314;
extern M2C_UNK data_02139440;
extern M2C_UNK data_021395a0;
extern M2C_UNK func_0206f124;

s32 func_0206f29c(void) {
    if ((u32) (data_02139314 - 4) <= 2U) {
        return 1;
    }
    _Z16unkfunc_021210f0i(4);
    if (func_020837dc(&func_0206f124, &data_021395a0, (u16) data_021392fc, &data_02139440, (s32) (u16) data_02139300, 1, 0, 0,
                      0, 0, 0) == 2) {
        return 1;
    }
    _Z16unkfunc_02121100i();
    return 0;
}
