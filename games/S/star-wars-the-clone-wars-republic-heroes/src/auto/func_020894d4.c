/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0205b56c();                  /* extern */
extern M2C_UNK func_02088f48;

s32 func_020894d4(void *arg0) {
    if (func_0205b56c(&func_02088f48, M2C_FIELD(arg0, s32 *, 0x18)) == 2) {
        return 1;
    }
    return 0;
}
