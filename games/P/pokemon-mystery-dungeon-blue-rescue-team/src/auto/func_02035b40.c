/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_02007688();                         /* extern */
M2C_UNK func_02007980();                         /* extern */
M2C_UNK func_02029ac4();                     /* extern */
s32 func_0202edac();                           /* extern */
M2C_UNK func_02036ec8();                     /* extern */
extern void *data_020e0534;

void func_02035b40(void) {
    s32 sp0;

    if (func_0202edac(&sp0) == 0) {
        switch (sp0) {                              /* irregular */
            case 5:
                func_02007688(M2C_FIELD(data_020e0534, s32 *, 0x10));
                func_02007980(M2C_FIELD(data_020e0534, s32 *, 0x24));
                func_02029ac4(0x14C);
                func_02036ec8(0x19);
                return;
            case 1:
            case 6:
                func_02036ec8(0x18);
                break;
        }
    }
}
