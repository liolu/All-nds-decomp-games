#include "m2c.h"

s32 func_02050760(M2C_UNK *, u16 **, M2C_UNK);
M2C_UNK func_02050804(M2C_UNK *, u16 *, M2C_UNK);
M2C_UNK func_02050ac4(u16 *, M2C_UNK);
extern M2C_UNK data_021b2e08;

u16 *func_02058684(void) {
    u16 *sp0;

    if (func_02050760(&data_021b2e08, &sp0, 0) == 0) {
        return NULL;
    }
    func_02050ac4(sp0, 2);
    if (*sp0 & 0x8000) {
        return sp0;
    }
    func_02050804(&data_021b2e08, sp0, 1);
    return NULL;
}
