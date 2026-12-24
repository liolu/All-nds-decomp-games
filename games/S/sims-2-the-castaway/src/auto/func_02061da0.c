#include "m2c.h"

M2C_UNK func_020012ec(s32, s32, s32, s32);          /* extern */
s32 func_02007340(M2C_UNK *, M2C_UNK);              /* extern */
M2C_UNK func_02007e10(M2C_UNK *);                   /* extern */
M2C_UNK func_02007e48(M2C_UNK *, s32);              /* extern */
void *func_02058728(M2C_UNK *, s8);                 /* extern */
s32 func_0205c580(void *);                          /* extern */
M2C_UNK func_02099bac(void *, s32 *, s32);          /* extern */
extern M2C_UNK data_020be104;
extern M2C_UNK data_020c3b24;
extern M2C_UNK data_020c46f0;

u16 func_02061da0(void *arg0) {
    s32 sp0;
    s32 temp_r0;
    s32 temp_r4;

    sp0 = 0;
    func_02099bac(arg0, &sp0, 0xCB28F2E3);
    func_02007e10(&data_020c46f0);
    temp_r0 = func_02007340(&data_020be104, 0x19);
    if (temp_r0 != 0) {
        temp_r4 = func_0205c580(arg0);
        func_020012ec(temp_r0, temp_r4, sp0,
                      M2C_FIELD(func_02058728(&data_020c3b24, M2C_FIELD(&data_020c3b24, s8 *, 0xFC)), s32 *, 0x24));
        func_02007e48(&data_020c46f0, temp_r0);
    }
    return M2C_FIELD(arg0, u16 *, 4);
}
