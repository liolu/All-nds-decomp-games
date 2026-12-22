/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02018428();                             /* extern */
s32 func_02024c7c();                          /* extern */
M2C_UNK func_0203b998();                            /* extern */
M2C_UNK func_0203d2c4();                            /* extern */
extern void *data_0208ac20;

void func_0203cf74(void) {
    void *temp_r0;

    if (func_02018428(0x17E) == 0) {
        func_0203d2c4();
    }
    if (func_02024c7c((u8) M2C_FIELD(data_0208ac20, u16 *, 0x36640), (u8) M2C_FIELD(data_0208ac20, u16 *, 0x36642)) >= 0) {
        return;
    }
    temp_r0 = data_0208ac20 + 0x37828;
    if (M2C_FIELD(temp_r0, u8 *, 0x2A8) != M2C_FIELD(temp_r0, u8 *, 0x2A9)) {
        return;
    }
    func_0203b998();
}
