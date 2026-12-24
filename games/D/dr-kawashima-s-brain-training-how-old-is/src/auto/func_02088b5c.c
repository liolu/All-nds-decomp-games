/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02087efc();                            /* extern */
M2C_UNK func_02087f34();                            /* extern */
extern s32 data_020e3988;
extern s32 data_020e398c;

void func_02088b5c(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) == 0) {
        switch (data_020e3988) {                    /* irregular */
            case 0:
                func_02087f34();
                return;
            case 3:
            case 4:
                func_02087efc();
                return;
        }
    } else {
        data_020e398c = 1;
    }
}
