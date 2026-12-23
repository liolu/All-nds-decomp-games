/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0208d898();                            /* extern */
M2C_UNK func_0208d94c();              /* extern */
s32 func_0208d998();                        /* extern */
extern M2C_UNK data_020d5c4c;
extern M2C_UNK func_0208fcb8;

void func_0208fc74(void) {
    if (M2C_FIELD(&data_020d5c4c, u16 *, 0) == 0) {
        M2C_FIELD(&data_020d5c4c, u16 *, 0) = 1U;
        M2C_FIELD(&data_020d5c4c, s32 *, 4) = 0;
        M2C_FIELD(&data_020d5c4c, s32 *, 8) = 0;
        func_0208d898();
        do {

        } while (func_0208d998(9, 1) == 0);
        *(s32 *) 0x027FFF90 = 0;
        func_0208d94c(9, &func_0208fcb8);
    }
}
