/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_02009a60();                    /* extern */
s32 func_0202edac();                           /* extern */
M2C_UNK func_0203ec48();                     /* extern */
M2C_UNK func_0203f0d8();                            /* extern */
extern void *data_020e0594;

void func_0203e4f8(void) {
    s32 sp0;

    if (func_0202edac(&sp0) == 0) {
        switch (sp0) {                              /* irregular */
            case 4:
                func_0203f0d8();
                func_02009a60(M2C_FIELD(data_020e0594, s32 *, 0x10), M2C_FIELD(data_020e0594, s32 *, 0x20));
                M2C_FIELD(data_020e0594, s32 *, 4) = 5;
                return;
            case 1:
            case 5:
                func_0203ec48(1);
                break;
        }
    }
}
