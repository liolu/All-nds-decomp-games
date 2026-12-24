/* compiler: 1.2/sp3 */
#include "m2c.h"
extern "C" {
void func_02087f6c(...);
void func_02087e38(...);
extern s32 data_020e3988;
extern u32 data_020e398c;

void func_02088eec(s32 arg0, s32 arg1, s32 arg2) {
    switch (data_020e398c) {
        case 0:
            data_020e398c = 2;
            data_020e3988 = 3;
            func_02087f6c(&data_020e3988, &data_020e398c, 3, 2);
            return;
        case 2:
            data_020e3988 = 3;
            return;
        case 4:
            data_020e398c = 2;
            data_020e3988 = 3;
            func_02087e38();

        case 1:
        case 3:
            return;
    }
}
}
