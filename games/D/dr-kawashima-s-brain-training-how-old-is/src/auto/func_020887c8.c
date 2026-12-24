/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02087ddc();                                /* extern */
M2C_UNK func_02087e38();                            /* extern */
extern s32 data_020e3988;

void func_020887c8(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) == 0) {
        switch (data_020e3988) {                    /* irregular */
            case 0:
                func_02087e38();
                return;
            case 3:
                if (func_02087ddc() != 0) {
                    return;
                }
                data_020e3988 = 0;
                func_02087e38();
                return;
            case 4:
                data_020e3988 = 4;
                func_02087e38();
                return;
        }
    } else {
        data_020e3988 = 0;
        func_02087e38();
    }
}
