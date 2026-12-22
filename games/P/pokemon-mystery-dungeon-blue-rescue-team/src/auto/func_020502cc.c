/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

s32 func_0200d690();                         /* extern */
s32 func_0202edac();                           /* extern */
M2C_UNK func_0204f744();                     /* extern */
extern void *data_020e0600;

void func_020502cc(void) {
    s32 sp0;

    if (func_0202edac(&sp0) == 0) {
        switch (sp0) {                              /* irregular */
            case 1:
                M2C_FIELD(data_020e0600, s32 *, 0x40)  = 6;
                M2C_FIELD(data_020e0600, s32 *, 0x6E8) = 1;
                if (func_0200d690(5) == 0) {
                    func_0204f744(4);
                    return;
                }
                func_0204f744(0xF);
                return;
            case 2:
                M2C_FIELD(data_020e0600, s32 *, 0x40)  = 7;
                M2C_FIELD(data_020e0600, s32 *, 0x6E8) = 2;
                func_0204f744(6);
                return;
            case 0:
                func_0204f744(2);
                break;
        }
    }
}
