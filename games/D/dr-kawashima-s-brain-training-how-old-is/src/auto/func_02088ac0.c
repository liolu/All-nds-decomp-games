/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02088e60();                            /* extern */
M2C_UNK func_02088eec();                            /* extern */
extern s32 data_020e3988;
extern s32 data_020e398c;

void func_02088ac0(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) == 0) {
        switch (data_020e3988) {                    /* irregular */
            case 0:
                data_020e398c = 0;
                return;
            case 3:
                data_020e398c = 0;
                func_02088eec();
                return;
            case 4:
                data_020e398c = 0;
                func_02088e60();
                return;
        }
    } else {
        data_020e398c = 1;
    }
}
