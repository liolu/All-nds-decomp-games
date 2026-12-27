#include "m2c.h"

M2C_UNK func_02145a74();                            /* extern */
M2C_UNK func_02145b80(M2C_UNK, M2C_UNK *);          /* extern */
s32 func_02145bcc(M2C_UNK, M2C_UNK);                /* extern */
extern u16 data_022c9fe4;
extern M2C_UNK func_02143f60;

void func_02143f0c(void) {
    if (data_022c9fe4 != 0) {
        return;
    }
    data_022c9fe4 = 1;
    func_02145a74();
    do {

    } while (func_02145bcc(0xC, 1) == 0);
    func_02145b80(0xC, &func_02143f60);
}
