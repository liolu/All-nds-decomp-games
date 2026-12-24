/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_02087f6c();
void func_02087e38();
extern s32 data_020e3988;
extern u32 data_020e398c;

void func_02088e60(void) {
    switch (data_020e398c) {
        case 0:
            data_020e398c = 2;
            data_020e3988 = 4;
            func_02087f6c(&data_020e3988, &data_020e398c, 4, 2);
            return;
        case 2:
            data_020e3988 = 4;
            return;
        case 3:
            data_020e398c = 2;
            data_020e3988 = 4;
            func_02087e38();
        /* fallthrough */
        case 1:
        case 4:
            return;
    }
}
