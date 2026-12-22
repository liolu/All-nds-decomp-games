/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0204da7c();                            /* extern */
M2C_UNK func_0204db18();                            /* extern */
M2C_UNK func_0204f540();                            /* extern */
M2C_UNK func_0204ffb0();                            /* extern */
M2C_UNK func_0205016c();                            /* extern */
M2C_UNK func_02051214();                     /* extern */
s32 func_02059c00();                             /* extern */
M2C_UNK func_02059c10();                            /* extern */
extern void *data_020ca580;

void func_0204d9b0(void) {
    s32 temp_r0;
    s8 temp_r0_2;

    func_0204ffb0();
    func_0205016c();
    if (M2C_FIELD(data_020ca580, s32 *, 0x1C1C0) != 0) {
        func_02059c10();
        temp_r0 = func_02059c00(M2C_FIELD(data_020ca580, s32 *, 0x1C1C0));
        switch (temp_r0) {                          /* switch 1; irregular */
            case 0:                                     /* switch 1 */
                func_02051214(3);
                break;
            case 1:                                     /* switch 1 */
            case 2:                                     /* switch 1 */
                func_02051214(4);
                break;
        }
    }
    temp_r0_2 = M2C_FIELD(data_020ca580, s8 *, 0x1C1CD);
    switch (temp_r0_2) {                            /* switch 2; irregular */
        case 0:                                         /* switch 2 */
            func_0204f540();
            return;
        case 1:                                         /* switch 2 */
            func_0204db18();
            return;
        case 2:                                         /* switch 2 */
            func_0204da7c();
            return;
    }
}
