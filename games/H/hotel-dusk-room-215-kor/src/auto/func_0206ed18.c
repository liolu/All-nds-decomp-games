#include "m2c.h"

M2C_UNK func_0208f510(); /* extern */
M2C_UNK func_0208f618();      /* extern */
extern M2C_UNK data_02107bac;
extern M2C_UNK data_021f4ec4;

void func_0206ed18(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x304) = 0;
    func_0208f618(&data_02107bac, 0x10, M2C_FIELD(arg0, u8 *, 0x84));
    func_0208f510(&data_02107bac, 0x10, M2C_FIELD(arg0, u8 *, 0x84), (s16) M2C_FIELD(&data_021f4ec4, s32 *, 0x18),
                  (s32) (s16) M2C_FIELD(&data_021f4ec4, s32 *, 0x14), 0x80000000, -1);
}
