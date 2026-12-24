/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
#include "m2c.h"

M2C_UNK func_0205361c(M2C_UNK *, s32);              /* extern */
M2C_UNK func_02053950(M2C_UNK *);                   /* extern */
s32 func_0205f698(M2C_UNK *, s32);                  /* extern */
s32 func_02099bf8(void *, s32);                     /* extern */
extern M2C_UNK data_020c3f44;

u16 func_0205bf0c(void *arg0) {
    u8 sp0[44];

    func_0205361c(sp0, func_0205f698(&data_020c3f44, func_02099bf8(arg0, 0xF7D71823)));
    func_02053950(sp0);
    return M2C_FIELD(arg0, u16 *, 4);
}
