#include "m2c.h"

M2C_UNK func_020eb370();      /* extern */
extern void *data_0227e320;

void func_020e4edc(s8 arg0) {
    func_020eb370(M2C_FIELD(data_0227e320, s32 *, 0), -1, M2C_FIELD(data_0227e320, u16 *, 0x10),
                  arg0 + M2C_FIELD(data_0227e320, u16 *, 0x12));
    M2C_FIELD(data_0227e320, s8 *, 0x1A) = arg0;
}
