/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01fff2dc();                  /* extern */
extern M2C_UNK data_020c3014;
extern M2C_UNK data_020c3030;

s32 func_0202fbbc(s32 arg0) {
    if ((arg0 == M2C_FIELD(&data_020c3014, s32 *, 0xC)) || (func_01fff2dc(&data_020c3030, arg0 - 1) != 0)) {
        return 1;
    }
    return 0;
}
