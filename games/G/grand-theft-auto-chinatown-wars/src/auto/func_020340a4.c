/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020fc2f8();                   /* extern */
extern M2C_UNK data_021f1e94;

void func_020340a4(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0xECB) = arg1;
    func_020fc2f8(&data_021f1e94);
}
