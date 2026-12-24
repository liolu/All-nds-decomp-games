/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020d047c();                 /* extern */
s16 func_020d1cac();                  /* extern */
extern M2C_UNK data_021ece40;

s32 func_020d1e80(void *arg0) {
    func_020d047c(arg0, 1);
    M2C_FIELD(arg0, s16 *, 0x6C) = func_020d1cac(&data_021ece40, 4);
    return 1;
}
