/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02015580();                  /* extern */
M2C_UNK func_02019a08();  /* extern */
M2C_UNK func_02019a5c();  /* extern */

void func_02019944(void *arg0, void *arg1, s32 arg2) {
    if ((M2C_FIELD(arg0, s32 *, 0x18) != 0) && (func_02015580(arg1, arg0 + 8) != 0)) {
        func_02019a08(arg0, M2C_FIELD(arg1, s16 *, 0), M2C_FIELD(arg1, s16 *, 2), M2C_FIELD(arg1, u16 *, 4), arg2);
        func_02019a08(arg0, M2C_FIELD(arg1, s16 *, 0), (s16) ((M2C_FIELD(arg1, s16 *, 2) + M2C_FIELD(arg1, s16 *, 6)) - 1),
                      M2C_FIELD(arg1, u16 *, 4), arg2);
        func_02019a5c(arg0, M2C_FIELD(arg1, s16 *, 0), M2C_FIELD(arg1, s16 *, 2), (u16) M2C_FIELD(arg1, s16 *, 6), arg2);
        func_02019a5c(arg0, (s16) ((M2C_FIELD(arg1, s16 *, 0) + (s16) M2C_FIELD(arg1, u16 *, 4)) - 1),
                      M2C_FIELD(arg1, s16 *, 2), (u16) M2C_FIELD(arg1, s16 *, 6), arg2);
    }
}
