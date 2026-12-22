/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_0202ab9c();                            /* extern */
s32 func_0202ac00();                                /* extern */
s32 func_0202edac();                       /* extern */
M2C_UNK func_0204f744();                     /* extern */
extern void *data_020e0600;

void func_020506e8(void) {
    M2C_UNK sp0;
    s32 temp_r0;

    if ((func_0202edac(&sp0) == 0) && (func_0202ac00() == 0)) {
        func_0202ab9c();
        temp_r0 = M2C_FIELD(data_020e0600, s32 *, 0x6E4);
        switch (temp_r0) {                          /* irregular */
            case 3:
            case 4:
                func_0204f744(0x1D);
                return;
            case 5:
                func_0204f744(0x19);
                break;
        }
    }
}
