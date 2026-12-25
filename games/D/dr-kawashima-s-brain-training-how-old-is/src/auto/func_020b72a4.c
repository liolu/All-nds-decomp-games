/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_020b72a4(u8 *arg0) {
    u8 *base                 = *((u8 **) (arg0 + 0x4));
    u8 *ent                  = (base + (*((s32 *) (base + 0x4)))) + ((arg0[0x10] - 1) * 8);
    u8 *res                  = base + (*((s32 *) (ent + 0x4)));
    ent                      = res + (((s32) (*((s8 *) (arg0 + 0xf)))) << 5);
    *((u8 **) (arg0 + 0x1c)) = ent;
}
