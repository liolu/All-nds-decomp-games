#include "m2c.h"

M2C_UNK func_0205c20c(); /* extern */
s32 func_0205c600();                                /* extern */
extern M2C_UNK data_0210f17c;
extern M2C_UNK data_0210f180;
extern M2C_UNK data_0210f188;

void func_0205cbe4(void) {
    func_0205c20c(M2C_FIELD(&data_0210f17c, s32 *, 0), &data_0210f188, M2C_FIELD(&data_0210f17c, s32 *, 0x4C), 0,
                  &data_0210f180, 8);
    M2C_FIELD(&data_0210f17c, s32 *, 0x50) = func_0205c600();
}
