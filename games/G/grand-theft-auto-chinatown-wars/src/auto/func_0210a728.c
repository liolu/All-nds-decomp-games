/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02135b94();                         /* extern */
M2C_UNK func_02135be8();                      /* extern */
extern M2C_UNK data_021f29e8;

void func_0210a728(s32 arg0) {
    func_02135b94(M2C_FIELD(&data_021f29e8, void **, 8) + 0x13D8);
    M2C_FIELD(M2C_FIELD(&data_021f29e8, void **, 8), s32 *, 0x1004) = arg0;
    func_02135be8(M2C_FIELD(&data_021f29e8, void **, 8) + 0x13D8);
}
