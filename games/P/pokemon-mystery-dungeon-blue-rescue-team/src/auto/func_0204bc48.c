/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_02003004();                         /* extern */
s32 func_0202edac();                           /* extern */
M2C_UNK func_0204b5ac();                            /* extern */
M2C_UNK func_0204cae8();                     /* extern */
extern void *data_020e05f8;

void func_0204bc48(void) {
    s32 sp0;

    if (func_0202edac(&sp0) == 0) {
        switch (sp0) {                              /* irregular */
            case 1:
            case 3:
                func_0204cae8(2);
                return;
            case 2:
                func_0204b5ac();
                func_02003004(M2C_FIELD(data_020e05f8, s32 *, 0x14));
                break;
        }
    }
}
