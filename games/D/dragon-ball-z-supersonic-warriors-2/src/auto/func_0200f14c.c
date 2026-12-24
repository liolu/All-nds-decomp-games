/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02008798();                      /* extern */
M2C_UNK func_0200f120();                     /* extern */
extern u8 data_020d5ecc;
extern void *data_020d5ed8;

void func_0200f14c(void) {
    if (data_020d5ecc == 0) {
        return;
    }
    if (data_020d5ed8 != NULL) {
        if (M2C_FIELD(data_020d5ed8, s32 *, 0) != 0) {
            func_02008798();
        }
        if (M2C_FIELD(data_020d5ed8, s32 *, 4) != 0) {
            func_02008798();
        }
        func_02008798(data_020d5ed8);
        data_020d5ed8 = NULL;
    }
    data_020d5ecc = 0;
    func_0200f120(1);
    func_0200f120(0);
}
