#include "m2c.h"

M2C_UNK _ZN6Random5RandAEm();                       /* extern */
s32 func_02016dcc();                                /* extern */
M2C_UNK func_02059958(void *);                      /* extern */
M2C_UNK func_02059d7c(M2C_UNK);                     /* extern */
s32 func_020aa5a0(void *);                          /* extern */

void func_0204613c(void *arg0) {
    u8 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u8 *, 0xC);
    switch (temp_r0) {                              /* irregular */
        case 0:
            if (func_02016dcc() != 0) {
                return;
            }
            M2C_FIELD(arg0, u8 *, 0xC) = 1U;
            _ZN6Random5RandAEm();
            return;
        case 1:
            if (func_020aa5a0(arg0 + 0x10) == 0) {
                M2C_FIELD(arg0, u8 *, 0xC) = 2U;
            }
            return;
        case 2:
            if (func_02016dcc() != 0) {
                return;
            }
            func_02059958(arg0);
            func_02059d7c(4);
            return;
    }
}
