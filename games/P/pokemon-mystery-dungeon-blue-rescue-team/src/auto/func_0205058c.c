/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

s32 func_0202edac();                           /* extern */
s32 func_0203b348();                         /* extern */
M2C_UNK func_0204f744();                     /* extern */
extern void *data_020e0600;

void func_0205058c(void) {
    s32 sp0;
    s32 temp_r0;

    if (func_0202edac(&sp0) == 0) {
        switch (sp0) {                              /* switch 1; irregular */
            case 9:                                     /* switch 1 */
                if (func_0203b348(0) != 0) {
                    func_0204f744(0xA);
                    return;
                }
                func_0204f744(0xB);
                return;
            case 10:                                    /* switch 1 */
                temp_r0 = M2C_FIELD(data_020e0600, s32 *, 0x6E4);
                switch (temp_r0) {                      /* switch 2; irregular */
                    case 3:                                 /* switch 2 */
                    case 4:                                 /* switch 2 */
                        func_0204f744(0x1D);
                        return;
                    case 5:                                 /* switch 2 */
                        func_0204f744(0x19);
                        return;
                }
                break;
            case 0:                                     /* switch 1 */
                func_0204f744(1);
                break;
        }
    }
}
