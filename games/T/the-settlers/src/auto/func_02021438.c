#include "m2c.h"

M2C_UNK func_0201b9b8(); /* extern */
s32 func_0201d17c();                  /* extern */
M2C_UNK func_0201d280();                    /* extern */
extern M2C_UNK data_02086084;
extern s32 data_02099258;

void func_02021438(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_0201d17c(data_02099258, &data_02086084);
    func_0201b9b8(temp_r0, arg0, 0, 0, 0x100, 0);
    func_0201d280(data_02099258, temp_r0);
}
