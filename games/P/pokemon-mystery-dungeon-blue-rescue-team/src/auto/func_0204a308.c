/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

s32 func_0202edac();                           /* extern */
M2C_UNK func_0204b38c();                     /* extern */
extern void *data_020e05f4;

void func_0204a308(void) {
    s32 sp0;
    u8 var_r0;

    if (func_0202edac(&sp0) == 0) {
        switch (sp0) {                              /* irregular */
            case 1:
            case 3:
                func_0204b38c(2);
                return;
            case 2:
                if ((u32) (u8) (M2C_FIELD(M2C_FIELD(data_020e05f4, void **, 0x14), u8 *, 4) + 0xBC) <= 1U) {
                    var_r0 = 1;
                } else {
                    var_r0 = 0;
                }
                if (var_r0 != 0) {
                    func_0204b38c(0xD);
                    return;
                }
                func_0204b38c(8);
                break;
        }
    }
}
