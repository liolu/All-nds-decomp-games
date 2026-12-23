/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02009d8c();                   /* extern */
extern M2C_UNK data_0213be1c;
extern M2C_UNK data_0213be30;

void func_02009ed0(void) {
    M2C_FIELD(&data_0213be1c, s32 *, 4) = 0;
    M2C_FIELD(&data_0213be1c, s32 *, 0) = 0;
    func_02009d8c(&data_0213be30);
}
