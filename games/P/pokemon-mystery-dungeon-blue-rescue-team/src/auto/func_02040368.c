/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_02009a60();                 /* extern */
s32 func_0202edac();                           /* extern */
M2C_UNK func_020421a4();                     /* extern */
extern void *data_020e05a4;

void func_02040368(void) {
    s32 sp0;

    if (func_0202edac(&sp0) == 0) {
        switch (sp0) {                              /* irregular */
            case 16:
                func_02009a60(data_020e05a4 + 0x22, M2C_FIELD(data_020e05a4, s32 *, 0x18));
                func_020421a4(0x23);
                return;
            case 1:
            case 17:
                func_020421a4(0x1F);
                break;
        }
    }
}
