/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02126b10();                  /* extern */
extern M2C_UNK data_021f383c;

s32 func_02126b58(s32 arg0) {
    if (func_02126b10(&data_021f383c, arg0) != 0) {
        return 1;
    }
    return 0;
}
