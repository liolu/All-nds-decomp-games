/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020085d8();                                /* extern */
M2C_UNK func_02018474();      /* extern */
s32 func_02018484();                                /* extern */
s32 func_020185e8();                    /* extern */
M2C_UNK func_02018768();                         /* extern */
extern void *data_0208ac20;

void func_0203d2c4(void) {
    void *temp_r4;

    temp_r4 = data_0208ac20;
    func_02018768(0x17E);
    M2C_FIELD(temp_r4, s32 *, 0x37830) = func_020185e8(func_020085d8(), 1);
    func_02018474(func_02018484(), 3, 0x17E, M2C_FIELD(temp_r4, s32 *, 0x37830));
}
