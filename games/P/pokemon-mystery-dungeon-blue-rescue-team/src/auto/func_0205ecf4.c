/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

s32 func_0202edac();                           /* extern */
M2C_UNK func_0205f570();                     /* extern */
extern void *data_020e06b0;

void func_0205ecf4(void) {
    s32 sp0;
    s32 temp_r0;

    if (func_0202edac(&sp0) == 0) {
        switch (sp0) {                              /* switch 1; irregular */
            case 6:                                     /* switch 1 */
                temp_r0 = M2C_FIELD(data_020e06b0, s32 *, 0x6D8);
                switch (temp_r0) {                      /* switch 2; irregular */
                    case 3:                                 /* switch 2 */
                        func_0205f570(0xD);
                        return;
                    case 17:                                /* switch 2 */
                        func_0205f570(0xD);
                        return;
                    case 18:                                /* switch 2 */
                        func_0205f570(0xD);
                        return;
                    case 4:                                 /* switch 2 */
                        func_0205f570(0xD);
                        return;
                }
                break;
            case 8:                                     /* switch 1 */
                func_0205f570(1);
                break;
        }
    }
}
