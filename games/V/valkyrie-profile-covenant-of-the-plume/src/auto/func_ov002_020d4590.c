/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern M2C_UNK data_ov002_020f0658;

void func_ov002_020d4590(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, u16 *, 0x170) = (u16) (M2C_FIELD(arg0, u16 *, 0x170) & ~((u16 *) &data_ov002_020f0658)[arg1 * 2]);
}
