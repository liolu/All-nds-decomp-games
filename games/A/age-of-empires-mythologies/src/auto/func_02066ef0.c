/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02066ef0(s32 arg0, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0) =
        (s32) (M2C_FIELD(arg1, s32 *, 0x10) +
               (M2C_FIELD(arg1, s32 *, 0xC) + (M2C_FIELD(arg1, s32 *, 4) + M2C_FIELD(arg1, s32 *, 8))));
}
