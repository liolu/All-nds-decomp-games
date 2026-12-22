/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020a6424();                            /* extern */
s32 func_020a7fd4();                                /* extern */
M2C_UNK func_020a7fe8();                         /* extern */
extern void **data_020e2698;

void func_020a65c0(u16 *arg0) {
    s32 temp_r4;
    void *temp_r2;

    temp_r4 = func_020a7fd4();
    temp_r2 = *data_020e2698;
    if (arg0 != NULL) {
        *arg0 |= (u16) (1 << M2C_FIELD(temp_r2, s32 *, 0x6C));
    }
    M2C_FIELD(temp_r2, s32 *, 0x64) = 0;
    func_020a6424();
    func_020a7fe8(temp_r4);
}
