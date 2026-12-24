/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02039abc();      /* extern */
extern M2C_UNK data_021e0d2c;

void func_02032380(void *arg0) {
    func_02039abc(&data_021e0d2c, arg0, (u32) (M2C_FIELD(arg0, s32 *, 0x1F4) << 0x1B) >> 0x1B);
    M2C_FIELD(arg0, s32 *, 0x1F4) = (s32) (0x1F | (M2C_FIELD(arg0, s32 *, 0x1F4) & ~0x1F));
}
