/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02008798();                            /* extern */
extern void *data_020d9328;

void func_0209a3c4(void) {
    if (M2C_FIELD(data_020d9328, s32 *, 0) != 0) {
        func_02008798();
        M2C_FIELD(data_020d9328, s32 *, 0) = 0;
    }
    if (M2C_FIELD(data_020d9328, s32 *, 4) != 0) {
        func_02008798();
        M2C_FIELD(data_020d9328, s32 *, 4) = 0;
    }
    if (M2C_FIELD(data_020d9328, s32 *, 8) != 0) {
        func_02008798();
        M2C_FIELD(data_020d9328, s32 *, 8) = 0;
    }
    if (data_020d9328 == NULL) {
        return;
    }
    func_02008798();
    data_020d9328 = NULL;
}
