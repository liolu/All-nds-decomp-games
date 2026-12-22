#include "m2c.h"

s32 func_020abf3c();                              /* extern */
M2C_UNK func_020ac144();             /* extern */

void func_020ac5e0(void *arg0) {
    s32 temp_r0;

    M2C_FIELD(arg0, s16 *, 0x38) = 0;
    temp_r0                      = func_020abf3c(M2C_FIELD(arg0, u8 *, 0x3C));
    switch (temp_r0) {                              /* irregular */
        case 0:
        case 2:
            if (M2C_FIELD(arg0, s32 *, 0x34) == 1) {
                M2C_FIELD(arg0, s32 *, 0x34) = 0;
            }
            break;
        case 1:
            if (M2C_FIELD(arg0, s32 *, 0x34) == 0) {
                M2C_FIELD(arg0, s32 *, 0x34) = 1;
            }
            if (M2C_FIELD(arg0, s32 *, 0x34) == 2) {
                M2C_FIELD(arg0, s32 *, 0x34) = 1;
            }
            break;
    }
    func_020ac144(M2C_FIELD(arg0, u8 *, 0x3C), 0, (u8) M2C_FIELD(arg0, s32 *, 0x34));
}
