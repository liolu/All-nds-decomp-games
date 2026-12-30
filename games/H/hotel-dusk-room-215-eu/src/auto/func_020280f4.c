#include "m2c.h"

s32 func_02009870();                       /* extern */
s32 func_020098e8();                       /* extern */
s16 func_020099b4();                       /* extern */
s16 func_020099f4();                       /* extern */
extern M2C_UNK data_02100d3a;

void func_020280f4(void *arg0, s32 arg1) {
    s16 temp_r1;

    switch (arg1) {                                 /* irregular */
        case 0:
            if ((func_020098e8(&data_02100d3a) == 0) && (func_02009870(&data_02100d3a) == 0)) {
                return;
            }
            M2C_FIELD(arg0, s16 *, 0x126) = func_020099b4(&data_02100d3a);
            M2C_FIELD(arg0, s16 *, 0x128) = func_020099f4(&data_02100d3a);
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
