/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0202ac7c();                   /* extern */
extern s32 data_0206c27c;
extern M2C_UNK func_02038418;

s32 func_02038428(void) {
    data_0206c27c = 0;
    func_0202ac7c(&func_02038418);
    return data_0206c27c;
}
