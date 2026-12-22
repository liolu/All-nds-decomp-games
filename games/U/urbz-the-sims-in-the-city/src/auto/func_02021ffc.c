/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02046af4();                   /* extern */
M2C_UNK func_0204defc();                  /* extern */
M2C_UNK func_0204e028();                  /* extern */
s32 func_0204e0ac();                                /* extern */
M2C_UNK func_02097b58();                     /* extern */
extern M2C_UNK data_02141230;
extern s32 data_02141fec;

void func_02021ffc(void *arg0) {
    u8 temp_r0;
    u8 temp_r4;

    temp_r0 = M2C_FIELD(arg0, u8 *, 4);
    switch ((s32) temp_r0) {                        /* irregular */
        case 16:
            func_0204e028(temp_r0, M2C_FIELD(arg0, u8 *, 5), M2C_FIELD(arg0, u8 *, 6));
            func_0204defc(M2C_FIELD(arg0, u8 *, 4), M2C_FIELD(arg0, u8 *, 5), M2C_FIELD(arg0, u8 *, 6));
            return;
        case 12:
            func_0204e028(temp_r0, M2C_FIELD(arg0, u8 *, 5), M2C_FIELD(arg0, u8 *, 6));
            func_0204defc(0x24U, M2C_FIELD(arg0, u8 *, 5), M2C_FIELD(arg0, u8 *, 6));
            return;
        case 32:
            if (func_02046af4(&data_02141230, (u8) data_02141fec) == 0) {
                func_02097b58(3);
                return;
            }
        case 38:
        case 23:
        case 10:
            temp_r4 = M2C_FIELD(arg0, u8 *, 4);
            if (temp_r4 == func_0204e0ac()) {
                return;
            }
            func_0204defc(temp_r4, M2C_FIELD(arg0, u8 *, 5), M2C_FIELD(arg0, u8 *, 6));
            return;
        case 26:
            func_0204e028(temp_r0, M2C_FIELD(arg0, u8 *, 5), M2C_FIELD(arg0, u8 *, 6));
            func_0204defc(5U, 1U, 0U);
            return;
        default:
            func_0204e028(temp_r0, M2C_FIELD(arg0, u8 *, 5), M2C_FIELD(arg0, u8 *, 6));
            return;
    }
}
