/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_0200706c();                      /* extern */
M2C_UNK func_02007980();                         /* extern */
M2C_UNK func_02007b68();                            /* extern */
s32 func_0202edac();                           /* extern */
M2C_UNK func_02033d74();                     /* extern */
extern void *data_020e052c;

void func_02032c24(void) {
    s32 sp0;

    if (func_0202edac(&sp0) == 0) {
        switch (sp0) {                              /* irregular */
            case 4:
                func_0200706c(data_020e052c + 0xC);
                func_02007980(M2C_FIELD(data_020e052c, s32 *, 0x10));
                func_02007b68();
                func_02033d74(0x13);
                return;
            case 1:
            case 5:
                func_02033d74(0xE);
                break;
        }
    }
}
