#include "m2c.h"

s32 func_020097dc();                       /* extern */
s32 func_02009854();                       /* extern */
s16 func_02009920();                       /* extern */
s16 func_02009960();                       /* extern */
extern M2C_UNK data_020fd85a;

void func_02027058(void *arg0, s32 arg1) {
    s16 temp_r1;

    switch (arg1) {                                 /* irregular */
        case 0:
            if ((func_02009854(&data_020fd85a) == 0) && (func_020097dc(&data_020fd85a) == 0)) {
                return;
            }
            M2C_FIELD(arg0, s16 *, 0x126) = func_02009920(&data_020fd85a);
            M2C_FIELD(arg0, s16 *, 0x128) = func_02009960(&data_020fd85a);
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
