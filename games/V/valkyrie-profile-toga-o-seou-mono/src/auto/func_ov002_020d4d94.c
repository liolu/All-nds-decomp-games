/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov002_020d4d94(void *arg0) {
    s32 var_r1;

    M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s32 *, 0xC0) =
        ((!((M2C_FIELD(M2C_FIELD(arg0, void **, 0xCC), u8 *, 0x110) != 7) && (M2C_FIELD(arg0, u16 *, 0x1AC) != 0x8A)))
             ? 0xC0
             : 0x100);
}
