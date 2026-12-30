#include "m2c.h"

M2C_UNK func_0200afbc();                   /* extern */
M2C_UNK func_020cf040();                   /* extern */
extern M2C_UNK data_02100d0c;
extern s8 data_0211b3f0;
extern M2C_UNK func_02007da4;

void func_020062a8(void) {
    func_0200afbc(&data_02100d0c);
    data_0211b3f0 = 0;
    func_020cf040(&func_02007da4);
}
