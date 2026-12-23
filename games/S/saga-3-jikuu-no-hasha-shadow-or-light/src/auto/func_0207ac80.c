/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0202e128();                                /* extern */
s32 func_020792f4();                                /* extern */

s32 func_0207ac80(void *arg0, s32 arg1, s32 arg2) {
    switch (arg1) {                                 /* irregular */
        case 0x2719:
            return func_020792f4();
        case 0x29A6:
            M2C_FIELD(arg0, s32 *, 0xBC) = arg2;
            return 1;
        default:
            return func_0202e128();
    }
}
