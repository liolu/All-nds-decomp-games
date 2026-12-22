/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_02009014();                          /* extern */
M2C_UNK func_02029ac4();                     /* extern */
s32 func_0202edac();                           /* extern */
M2C_UNK func_0204453c();                     /* extern */
extern void *data_020decf8;
extern void *data_020e05bc;

void func_020437cc(void) {
    s32 sp0;

    if (func_0202edac(&sp0) == 0) {
        switch (sp0) {                              /* irregular */
            case 5:
                M2C_FIELD(data_020decf8, s32 *, 0x234) =
                    (s32) (M2C_FIELD(data_020decf8, s32 *, 0x234) - M2C_FIELD(data_020e05bc, s32 *, 0xC));
                func_02009014(M2C_FIELD(data_020e05bc, u8 *, 0x10));
                func_02029ac4(0x14C);
                func_0204453c(0xC);
                return;
            case 1:
            case 6:
                func_0204453c(0xA);
                break;
        }
    }
}
