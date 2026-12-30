#include "m2c.h"

s32 func_020097c4();                       /* extern */
s32 func_0200983c();                       /* extern */
s16 func_02009908();                       /* extern */
s16 func_02009948();                       /* extern */
extern M2C_UNK data_020fdd5a;

void func_02027138(void *arg0, s32 arg1) {
    s16 temp_r1;

    switch (arg1) {                                 /* irregular */
        case 0:
            if ((func_0200983c(&data_020fdd5a) == 0) && (func_020097c4(&data_020fdd5a) == 0)) {
                return;
            }
            M2C_FIELD(arg0, s16 *, 0x126) = func_02009908(&data_020fdd5a);
            M2C_FIELD(arg0, s16 *, 0x128) = func_02009948(&data_020fdd5a);
            M2C_FIELD(arg0, s16 *, 0x124) = 0x1E;
            return;
        case 1:
            temp_r1 = M2C_FIELD(arg0, s16 *, 0x124);
            if ((s32) temp_r1 > 0) {
                M2C_FIELD(arg0, s16 *, 0x124) = (s16) (temp_r1 - 1);
            }
            return;
    }
}
