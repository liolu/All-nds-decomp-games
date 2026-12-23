/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200aec4();                   /* extern */
extern M2C_UNK data_021a595c;
extern M2C_UNK data_021a5970;

void func_0200b00c(void) {
    M2C_FIELD(&data_021a595c, s32 *, 4) = 0;
    M2C_FIELD(&data_021a595c, s32 *, 0) = 0;
    func_0200aec4(&data_021a5970);
}
