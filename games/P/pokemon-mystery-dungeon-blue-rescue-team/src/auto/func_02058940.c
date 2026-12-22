/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

s32 func_0202edac();                           /* extern */
M2C_UNK func_02058eb8();                     /* extern */
extern void *data_020e0658;

void func_02058940(void) {
    s32 sp0;

    if (func_0202edac(&sp0) == 0) {
        M2C_FIELD(data_020e0658, s32 *, 0x14) = sp0;
        switch (sp0) {                              /* irregular */
            case 2:
                func_02058eb8(3);
                return;
            case 3:
                func_02058eb8(0xC);
                return;
            case 1:
                func_02058eb8(2);
                break;
        }
    }
}
