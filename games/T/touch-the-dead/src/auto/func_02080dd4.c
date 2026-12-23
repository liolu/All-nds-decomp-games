/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02081114();   /* extern */
extern M2C_UNK data_020ce260;
extern M2C_UNK data_020ce2b4;
extern M2C_UNK data_020ce2b6;

void func_02080dd4(s16 arg0) {
    M2C_FIELD(&data_020ce260, s16 *, 0x30) = arg0;
    func_02081114(arg0, &data_020ce2b6, &data_020ce2b4);
}
