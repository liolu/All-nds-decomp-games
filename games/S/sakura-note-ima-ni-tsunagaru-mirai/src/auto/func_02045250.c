#include "m2c.h"

s32 func_02040cc0();                       /* extern */
extern M2C_UNK data_021c0570;

s32 func_02045250(s32 arg0, s32 arg1) {
    if (arg1 == 0) {
        return 0;
    }
    return func_02040cc0(&data_021c0570);
}
