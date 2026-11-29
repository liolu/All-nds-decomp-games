/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02018430(M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_020180f0(M2C_UNK *);                     /* extern */
M2C_UNK func_020181b0(M2C_UNK *);                   /* extern */

s32 func_ov123_020733d0(void) {
    u8 sp0[16];
    u8 sp10[12];

    func_020181b0((void *) sp0);
    func_020180f0((void *) sp10);
    return func_02018430((void *) sp0, (void *) sp10) + 0x386D4380;
}
