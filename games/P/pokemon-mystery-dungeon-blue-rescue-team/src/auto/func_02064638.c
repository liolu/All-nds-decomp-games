/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_0202ae50();                     /* extern */
s32 func_0202edac();                           /* extern */
M2C_UNK func_02063ba8();                     /* extern */
M2C_UNK func_02064528();                            /* extern */
extern void *data_020e06c8;

void func_02064638(void) {
    s32 sp0;

    if (func_0202edac(&sp0) == 0) {
        switch (sp0) {                              /* irregular */
            case 5:
                func_02063ba8(9);
                return;
            case 0:
            case 7:
                if ((M2C_FIELD(data_020e06c8, u8 *, 0x434) != 0) && (M2C_FIELD(data_020e06c8, s32 *, 0x438) != 0)) {
                    func_02064528();
                    func_02063ba8(0x11);
                    func_0202ae50(0);
                }
                break;
        }
    }
}
