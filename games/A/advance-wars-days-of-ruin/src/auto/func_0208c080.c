#include "m2c.h"

M2C_UNK func_02091700();                         /* extern */
s32 func_02091a84();                             /* extern */
s32 func_02091ac0();                             /* extern */

void func_0208c080(void *arg0) {
    func_02091700(M2C_FIELD(arg0, s32 *, 0x4C));
    M2C_FIELD(arg0, s32 *, 0x44) =
        (s32) ((M2C_FIELD(arg0, s32 *, 0x44) & ~0xFC000000) | (func_02091ac0(M2C_FIELD(arg0, s32 *, 0x4C)) << 0x1A));
    M2C_FIELD(arg0, s32 *, 0x48) = (s32) ((M2C_FIELD(arg0, s32 *, 0x48) & 0xFFE003FF) |
                                          ((u32) (func_02091a84(M2C_FIELD(arg0, s32 *, 0x4C)) << 0x15) >> 0xB));
}
