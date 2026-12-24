/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_02087e38();
extern s32 data_020e3988;
extern u32 data_020e398c;

void func_02088df4(void) {
    switch (data_020e398c) {
        case 2:
            data_020e3988 = 0;
            return;
        case 3:
        case 4:
            data_020e398c = 2;
            data_020e3988 = 0;
            func_02087e38();
        /* fallthrough */
        case 0:
        case 1:
            return;
    }
}
