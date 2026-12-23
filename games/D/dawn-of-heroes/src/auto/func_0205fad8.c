/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020941d8();                         /* extern */
M2C_UNK func_0209422c();                      /* extern */
extern M2C_UNK data_020c4250;

void func_0205fad8(s32 arg0) {
    func_020941d8(M2C_FIELD(&data_020c4250, void **, 8) + 0x13D8);
    M2C_FIELD(M2C_FIELD(&data_020c4250, void **, 8), s32 *, 0x1004) = arg0;
    func_0209422c(M2C_FIELD(&data_020c4250, void **, 8) + 0x13D8);
}
