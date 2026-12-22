#include "m2c.h"

s32 func_0206c530(void *arg0) {
    if ((M2C_FIELD(arg0, s32 *, 0x3E0) != 0) &&
        (M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32(**)(void *, s32), 0xCC)(arg0, M2C_FIELD(arg0, s32 *, 0x3DC)) != 0)) {
        return 1;
    }
    return 0;
}
