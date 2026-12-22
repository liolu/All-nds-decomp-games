/* compiler: 1.2/b56 */
#include "m2c.h"

extern s32 data_02162458;
extern s32 data_0216245c;
extern s32 data_02162464;
extern s32 data_02162468;

s32 func_02045618(s32 arg0) {
    s32 var_r1;

    var_r1 = 0;
    switch (arg0) {                                 /* irregular */
        case 0:
            if (data_02162468 != data_02162464) {
                var_r1 = 1;
            }
            break;
        case 1:
            if (data_0216245c != data_02162458) {
                var_r1 = 1;
            }
            break;
        case 2:
            if ((data_0216245c != data_02162458) || (data_02162468 != data_02162464)) {
                var_r1 = 1;
            }
            break;
    }
    return var_r1;
}
