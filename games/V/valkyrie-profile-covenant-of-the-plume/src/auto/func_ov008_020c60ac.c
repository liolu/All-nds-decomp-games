/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov008_020c60ac(void *arg0, s32 arg1) {
    s32 t31;
    s32 t30;

    if (M2C_FIELD(arg0, s32 *, 0x50) != 0) {
        t31                         = (s8) M2C_FIELD(arg0, s8 *, 0x31);
        t30                         = (s8) M2C_FIELD(arg0, s8 *, 0x30);
        M2C_FIELD(arg0, void **, 0) = (void *) (arg0 + 0x10);
        M2C_FIELD(arg0, s32 *, 4)   = arg1;
        M2C_FIELD(arg0, s32 *, 8)   = t30;
        M2C_FIELD(arg0, s32 *, 0xC) = t31;
    }
    M2C_FIELD(arg0, s32 *, 0x50) = arg1;
}
