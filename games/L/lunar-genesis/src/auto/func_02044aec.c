/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern M2C_UNK data_0213641c;
extern M2C_UNK data_021364b0;

s32 func_02044aec(void) {
    s32 var_r0;

    var_r0 = -1;
    if (M2C_FIELD(&data_0213641c, s32 *, 4) == 0) {
        return -1;
    }
    if ((M2C_FIELD(&data_0213641c, u16 *, 0x18) & 0x10) && (M2C_FIELD(&data_0213641c, s32 *, 0xC) != 0)) {
        var_r0 = M2C_FIELD(&data_021364b0, s32 *, 0x10) + 4;
    }
    if (!(M2C_FIELD(&data_0213641c, u16 *, 0x18) & 0x20)) {
        return var_r0;
    }
    if (M2C_FIELD(&data_0213641c, s32 *, 0xC) != 0) {
        var_r0 = M2C_FIELD(&data_021364b0, s32 *, 0x10) + 2;
    }
    return var_r0;
}
