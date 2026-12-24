/* compiler: 1.2/sp2p3 -O4,p -inline on,noauto */
#include "m2c.h"

M2C_UNK _Z16unkfunc_02121100i();             /* extern */
M2C_UNK func_02081c80();                            /* extern */
s16 func_02082b08();                                /* extern */
s32 func_02082cf8();                                /* extern */
s32 func_020831c8();                       /* extern */
extern u16 data_021392e0;
extern s32 data_02139314;
extern M2C_UNK data_02139340;
extern M2C_UNK data_021394e0;
extern M2C_UNK func_0206ea9c;

s32 func_0206ed10(void) {
    s32 temp_r0;

    if (data_02139314 != 2) {
        func_02081c80();
    }
    temp_r0 = func_02082cf8();
    if (temp_r0 == 0x8000) {
        _Z16unkfunc_02121100i(3);
        return 0;
    }
    if (temp_r0 == 0) {
        _Z16unkfunc_02121100i(0x16);
        return 0;
    }
    if (data_021392e0 == 0) {
        do {
            M2C_FIELD(&data_02139340, u16 *, 4) = (u16) (M2C_FIELD(&data_02139340, u16 *, 4) + 1);
            if ((u32) M2C_FIELD(&data_02139340, u16 *, 4) > 0x10U) {
                M2C_FIELD(&data_02139340, u16 *, 4) = 1U;
            }
        } while (!(temp_r0 & (1 << (M2C_FIELD(&data_02139340, u16 *, 4) - 1))));
    } else {
        M2C_FIELD(&data_02139340, u16 *, 4) = (u16) data_021392e0;
    }
    M2C_FIELD(&data_02139340, s16 *, 6)      = func_02082b08();
    M2C_FIELD(&data_02139340, M2C_UNK **, 0) = &data_021394e0;
    if (func_020831c8(&func_0206ea9c) == 2) {
        return 1;
    }
    _Z16unkfunc_02121100i();
    return 0;
}
