#include "m2c.h"

M2C_UNK func_0208db78(); /* extern */
M2C_UNK func_0208dc80();      /* extern */
extern M2C_UNK data_02107740;
extern M2C_UNK data_021f4a44;

void func_0206de80(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x304) = 0;
    func_0208dc80(&data_02107740, 0x10, M2C_FIELD(arg0, u8 *, 0x84));
    func_0208db78(&data_02107740, 0x10, M2C_FIELD(arg0, u8 *, 0x84), (s16) M2C_FIELD(&data_021f4a44, s32 *, 0x18),
                  (s32) (s16) M2C_FIELD(&data_021f4a44, s32 *, 0x14), 0x80000000, -1);
}
