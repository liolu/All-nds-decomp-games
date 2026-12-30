#include "m2c.h"

M2C_UNK func_0208f4bc(); /* extern */
M2C_UNK func_0208f5c4();      /* extern */
extern M2C_UNK data_0210ac48;
extern M2C_UNK data_021f7f64;

void func_0206f098(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x304) = 0;
    func_0208f5c4(&data_0210ac48, 0x10, M2C_FIELD(arg0, u8 *, 0x84));
    func_0208f4bc(&data_0210ac48, 0x10, M2C_FIELD(arg0, u8 *, 0x84), (s16) M2C_FIELD(&data_021f7f64, s32 *, 0x18),
                  (s32) (s16) M2C_FIELD(&data_021f7f64, s32 *, 0x14), 0x80000000, -1);
}
