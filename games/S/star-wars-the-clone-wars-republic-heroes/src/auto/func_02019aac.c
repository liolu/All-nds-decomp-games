/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0204c6c8();                       /* extern */
s32 func_0204c6d0();                  /* extern */
extern M2C_UNK data_020adbcc;

void func_02019aac(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xD4) = func_0204c6d0(&data_020adbcc, func_0204c6c8(&data_020adbcc));
}
