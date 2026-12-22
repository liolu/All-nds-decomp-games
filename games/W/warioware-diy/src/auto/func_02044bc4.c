/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_0200c3cc();                  /* extern */
M2C_UNK func_02044b0c();                 /* extern */
extern M2C_UNK data_021a2760;

void func_02044bc4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x13DC) = arg1;
    M2C_FIELD(arg0, s32 *, 0x13E0) = -1;
    func_02044b0c(arg0, func_0200c3cc(&data_021a2760, M2C_FIELD(arg0, s32 *, 0x13DC)));
}
