/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0216531c(); /* extern */
extern M2C_UNK data_021ab540;
extern M2C_UNK data_021ab5b8;

void func_0201af98(void *arg0) {
    func_0216531c(M2C_FIELD(arg0, s32 *, 0x94), M2C_FIELD(arg0, s32 *, 0x98), M2C_FIELD(arg0, s32 *, 0x8C),
                  M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), 0x1000, &data_021ab540);
    M2C_FIELD(&data_021ab5b8, s32 *, 0x7C) = (s32) (M2C_FIELD(&data_021ab5b8, s32 *, 0x7C) & ~0x50);
}
