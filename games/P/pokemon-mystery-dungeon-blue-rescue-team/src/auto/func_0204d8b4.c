/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

s32 func_0202edac();                           /* extern */
M2C_UNK func_0204e4f4();                     /* extern */
extern void *data_020e05fc;

void func_0204d8b4(void) {
    s32 sp0;
    s32 temp_r0;

    if (func_0202edac(&sp0) == 0) {
        switch (sp0) {                              /* switch 1; irregular */
            case 8:                                     /* switch 1 */
                temp_r0 = M2C_FIELD(data_020e05fc, s32 *, 0x6E8);
                switch (temp_r0) {                      /* switch 2; irregular */
                    case 0:                                 /* switch 2 */
                        func_0204e4f4(5);
                        return;
                    case 2:                                 /* switch 2 */
                        func_0204e4f4(5);
                        return;
                }
                break;
            case 10:                                    /* switch 1 */
                func_0204e4f4(1);
                break;
        }
    }
}
