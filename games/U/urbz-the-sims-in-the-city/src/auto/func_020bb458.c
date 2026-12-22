/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020bd1e0();                         /* extern */
M2C_UNK func_020bd200();                         /* extern */
extern s32 data_0214ce7c;

s32 func_020bb458(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 9:
            func_020bd200((u16) data_0214ce7c);
            return 0;
        case 10:
            func_020bd1e0((u16) data_0214ce7c);
            return 0;
        case 1:
            return 4;
        default:
            return 8;
    }
}
