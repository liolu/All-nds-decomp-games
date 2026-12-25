/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov007_020bf178(void *arg0, s32 arg1) {
    s32 t2f;
    s32 t2e;

    M2C_FIELD(arg0, s32 *, 0x50) = arg1;
    t2f                          = (s8) M2C_FIELD(arg0, s8 *, 0x2F);
    t2e                          = (s8) M2C_FIELD(arg0, s8 *, 0x2E);
    M2C_FIELD(arg0, void **, 0)  = (void *) (arg0 + 0x10);
    M2C_FIELD(arg0, s32 *, 4)    = arg1;
    M2C_FIELD(arg0, s32 *, 8)    = t2e;
    M2C_FIELD(arg0, s32 *, 0xC)  = t2f;
}
