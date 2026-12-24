/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02087d20();                                /* extern */
s32 func_02087e04();                                /* extern */
M2C_UNK func_02087e38();                            /* extern */
M2C_UNK func_02087ec4();                            /* extern */
M2C_UNK func_02088cd8();                            /* extern */
extern s32 data_020e3988;

void func_020883b0(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) == 0) {
        switch (data_020e3988) {                    /* irregular */
            case 0:
                func_02087ec4();
                return;
            case 3:
                func_02088cd8();
                if (func_02087e04() != 0) {
                    return;
                }
                data_020e3988 = 0;
                func_02087e38();
                return;
            case 4:
                if (func_02087d20() != 0) {
                    return;
                }
                data_020e3988 = 0;
                func_02087e38();
                return;
        }
    } else {
        data_020e3988 = 0;
        func_02087e38();
    }
}
