/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02103eb4();                  /* extern */
extern M2C_UNK data_021614cc;

s32 func_02103efc(s32 arg0) {
    if (func_02103eb4(&data_021614cc, arg0) != 0) {
        return 1;
    }
    return 0;
}
