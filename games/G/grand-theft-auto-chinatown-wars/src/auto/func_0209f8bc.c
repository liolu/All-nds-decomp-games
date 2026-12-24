/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0209f910();
s32 func_020078ac();
extern M2C_UNK data_027e0118;
extern s32 data_027e02d0;

void func_0209f8bc(void *arg0, s32 arg1, s32 arg2) {
    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        func_0209f910((s32) arg0);
    }
    M2C_FIELD(arg0, s32 *, 4) = arg2;
    M2C_FIELD(arg0, s32 *, 8) = (s32) data_027e02d0;
    M2C_FIELD(arg0, s32 *, 0) =
        func_020078ac((s32) &data_027e0118, arg1, 1, 0, /* extra? */ 0x58, /* extra? */ 3, /* extra? */ 0, /* extra? */ 0x100,
                      /* extra? */ 1, /* extra? */ 0, /* extra? */ 0xFFFF, /* extra? */ 0, /* extra? */ 0);
}
