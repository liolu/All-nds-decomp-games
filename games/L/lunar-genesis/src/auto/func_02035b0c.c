/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02036668(void *, s32, u16, M2C_UNK);       /* extern */

void func_02035b0c(void *arg0) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r6;
    s32 var_r2;
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0xE0);
    temp_r6 = func_02036668(arg0, M2C_FIELD(temp_r4, s32 *, 4), M2C_FIELD(temp_r4, u16 *, 2), 0);
    temp_r0 = func_02036668(arg0, M2C_FIELD(temp_r4, s32 *, 8), M2C_FIELD(temp_r4, u16 *, 2), 1);
    var_r2  = 0;
    temp_r1 = (s32) M2C_FIELD(temp_r4, u16 *, 2) >> 8;
    switch ((u8) temp_r1) {
        default:
            break;
        case 0:
            if (temp_r6 == temp_r0) {
                var_r2 = 1;
            }
            break;
        case 1:
            if (temp_r6 != temp_r0) {
                var_r2 = 1;
            }
            break;
        case 2:
            if (temp_r6 > temp_r0) {
                var_r2 = 1;
            }
            break;
        case 3:
            if (temp_r6 >= temp_r0) {
                var_r2 = 1;
            }
            break;
        case 4:
            if (temp_r6 < temp_r0) {
                var_r2 = 1;
            }
            break;
        case 5:
            if (temp_r6 <= temp_r0) {
                var_r2 = 1;
            }
            break;
        case 10:
            if (temp_r6 & temp_r0) {
                var_r2 = 1;
            }
            break;
        case 11:
            if ((temp_r6 | temp_r0) != 0) {
                var_r2 = 1;
            }
            break;
        case 12:
            if ((temp_r6 ^ temp_r0) != 0) {
                var_r2 = 1;
            }
            break;
    }
    if (var_r2 != 0) {
        M2C_FIELD(arg0, void **, 0xE0) = (void *) (M2C_FIELD(arg0, s32 *, 0xDC) + M2C_FIELD(temp_r4, s32 *, 0xC));
        return;
    }
    M2C_FIELD(arg0, void **, 0xE0) = (void *) (temp_r4 + 0x10);
}
