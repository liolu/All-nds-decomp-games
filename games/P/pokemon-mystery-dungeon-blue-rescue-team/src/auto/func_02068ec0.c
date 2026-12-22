/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

s32 func_0202edac();                           /* extern */
M2C_UNK func_02068458();                     /* extern */
extern void *data_020e0768;

void func_02068ec0(void) {
    s32 sp0;

    if (func_0202edac(&sp0) == 0) {
        switch (sp0) {                              /* irregular */
            case 6:
                if (M2C_FIELD(data_020e0768, s32 *, 0x674) == 1) {
                    func_02068458(2);
                    return;
                }
                func_02068458(0xC);
                return;
            case 0:
                if (M2C_FIELD(data_020e0768, s32 *, 0x674) == 1) {
                    func_02068458(1);
                    return;
                }
                func_02068458(4);
                break;
        }
    }
}
