/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0206b5c0();                                /* extern */

s32 func_0202ee00(void *arg0, void *arg1) {
    s16 temp_r0;

    if (func_0206b5c0() == 0) {
        if (M2C_FIELD(arg0, s16 *, 0x48) == 0) {
            M2C_FIELD(arg1, s8 *, 0) = 0x3E;
        } else {
            M2C_FIELD(arg1, s8 *, 0) = 0x3D;
            M2C_FIELD(arg1, s8 *, 1) = 0x64;
            temp_r0                  = M2C_FIELD(arg0, s16 *, 0x48);
            switch (temp_r0) {                      /* irregular */
                case 0xC00:
                    M2C_FIELD(arg1, s8 *, 2) = 0x63;
                    M2C_FIELD(arg1, s8 *, 3) = 0x62;
                    break;
                case 0xA00:
                    M2C_FIELD(arg1, s8 *, 2) = 0x63;
                    M2C_FIELD(arg1, s8 *, 3) = 0x65;
                    break;
                case 0xB00:
                    M2C_FIELD(arg1, s8 *, 2) = 0x62;
                    M2C_FIELD(arg1, s8 *, 3) = 0x65;
                    break;
            }
        }
    } else {
        M2C_FIELD(arg1, s8 *, 0) = 0x34;
    }
    return 1;
}
