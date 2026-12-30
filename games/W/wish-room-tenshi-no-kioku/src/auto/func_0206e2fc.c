#include "m2c.h"

M2C_UNK func_0208dc44(); /* extern */
M2C_UNK func_0208dd4c();      /* extern */
extern M2C_UNK data_021077c0;
extern M2C_UNK data_021f4ac4;

void func_0206e2fc(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x304) = 0;
    func_0208dd4c(&data_021077c0, 0x10, M2C_FIELD(arg0, u8 *, 0x84));
    func_0208dc44(&data_021077c0, 0x10, M2C_FIELD(arg0, u8 *, 0x84), (s16) M2C_FIELD(&data_021f4ac4, s32 *, 0x18),
                  (s32) (s16) M2C_FIELD(&data_021f4ac4, s32 *, 0x14), 0x80000000, -1);
}
