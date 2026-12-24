/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02087da8();                                /* extern */
s32 func_02087e04();                                /* extern */
M2C_UNK func_02087e38();                            /* extern */
s32 func_02087e8c();                                /* extern */
M2C_UNK func_02087ec4();                            /* extern */
M2C_UNK func_02088c50();                            /* extern */
M2C_UNK func_02088cd8();                            /* extern */
extern s32 data_020e3988;
extern s32 data_020e398c;

void func_020889e4(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) == 0) {
        switch (data_020e3988) {                    /* irregular */
            case 0:
                func_02087ec4();
                return;
            case 3:
                if (func_02087e8c() == 0) {
                    return;
                }
                func_02088cd8();
                if (func_02087e04() != 0) {
                    return;
                }
                data_020e3988 = 0;
                func_02087e38();
                return;
            case 4:
                if (func_02087e8c() != 1) {
                    return;
                }
                func_02088c50();
                if (func_02087da8() != 0) {
                    return;
                }
                data_020e3988 = 0;
                func_02087e38();
                return;
        }
    } else {
        data_020e398c = 1;
    }
}
