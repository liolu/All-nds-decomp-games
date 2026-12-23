/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020c6b0c(); /* extern */
extern M2C_UNK data_02104020;
extern M2C_UNK data_02104098;

void func_0201d7cc(void *arg0) {
    func_020c6b0c(M2C_FIELD(arg0, s32 *, 0x94), M2C_FIELD(arg0, s32 *, 0x98), M2C_FIELD(arg0, s32 *, 0x8C),
                  M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), 0x1000, &data_02104020);
    M2C_FIELD(&data_02104098, s32 *, 0x7C) = (s32) (M2C_FIELD(&data_02104098, s32 *, 0x7C) & ~0x50);
}
