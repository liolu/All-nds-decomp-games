/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02008798();                            /* extern */
extern void *data_020d92f0;

void func_02095e5c(void) {
    if (M2C_FIELD(data_020d92f0, s32 *, 0) != 0) {
        func_02008798();
        M2C_FIELD(data_020d92f0, s32 *, 0) = 0;
    }
    if (M2C_FIELD(data_020d92f0, s32 *, 4) != 0) {
        func_02008798();
        M2C_FIELD(data_020d92f0, s32 *, 4) = 0;
    }
    if (data_020d92f0 == NULL) {
        return;
    }
    func_02008798();
    data_020d92f0 = NULL;
}
