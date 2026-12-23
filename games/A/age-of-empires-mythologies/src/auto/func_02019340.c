/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02019fb4();              /* extern */
extern M2C_UNK data_0213a63c;
extern M2C_UNK data_02158200;

void func_02019340(void) {
    func_02019fb4(&data_0213a63c, 0x200);
    M2C_FIELD(&data_02158200, s16 *, 4)    = 0;
    M2C_FIELD(&data_02158200, s16 *, 2)    = 1;
    M2C_FIELD(&data_02158200, s32 *, 0x34) = 0;
    M2C_FIELD(&data_02158200, s32 *, 0x28) = 0;
}
