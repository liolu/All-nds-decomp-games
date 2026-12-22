/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02011a94();                                /* extern */
M2C_UNK func_0204672c();                 /* extern */
s32 func_02046bcc(); /* extern */
extern void *data_0208ac20;

void func_020448f0(void *arg0) {
    s32 temp_r0;

    temp_r0 = func_02046bcc(arg0, 0, M2C_FIELD(arg0, s16 *, 0x292), 0x88, 0x20, 0, 0, 0, 1, 4);
    if (M2C_FIELD(data_0208ac20, u8 *, 8) != 0x10) {
        return;
    }
    if (temp_r0 != 0) {
        func_0204672c(arg0, M2C_FIELD((func_02011a94() + (M2C_FIELD(arg0, s16 *, 0x292) * 4)), s32 *, 0x58));
        return;
    }
    func_0204672c(arg0, -1);
}
