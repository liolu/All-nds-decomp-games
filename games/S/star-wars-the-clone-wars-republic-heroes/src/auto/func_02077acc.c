/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02053934(); /* extern */
extern M2C_UNK data_020b63e4;
extern M2C_UNK data_020b645c;

void func_02077acc(void *arg0) {
    func_02053934(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0xC),
                  M2C_FIELD(arg0, s32 *, 0x10), 0x1000, &data_020b63e4);
    M2C_FIELD(&data_020b645c, s32 *, 0x7C) = (s32) (M2C_FIELD(&data_020b645c, s32 *, 0x7C) & ~0x50);
}
