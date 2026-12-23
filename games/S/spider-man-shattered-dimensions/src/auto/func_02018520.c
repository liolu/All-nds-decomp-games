/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_01ff8a90();                      /* extern */
s32 func_02015d6c();                             /* extern */
M2C_UNK func_0202df98(); /* extern */
M2C_UNK func_0202ea20();                   /* extern */
extern M2C_UNK data_0215dfe0;

void func_02018520(void *arg0) {
    s32 temp_r5;

    temp_r5 = func_02015d6c(M2C_FIELD(arg0, s32 *, 0x60));
    func_01ff8a90(arg0 + 0xC);
    M2C_FIELD(&data_0215dfe0, s32 *, 4) = temp_r5;
    func_0202df98(0, 3, 1, 0, M2C_FIELD(arg0, s32 *, 0x74), 0);
    func_0202ea20(&data_0215dfe0);
    func_01ff8a90(arg0 + 0xC);
    func_0202df98(0, 3, 3, 1, M2C_FIELD(arg0, s32 *, 0x74), 0);
    func_0202ea20(&data_0215dfe0);
}
