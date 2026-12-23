/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020ce3dc();                   /* extern */
M2C_UNK func_020ce430();                   /* extern */
extern M2C_UNK data_021094ec;

void func_0203bb68(void *arg0, s32 arg1) {
    func_020ce3dc(&data_021094ec);
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    func_020ce430(&data_021094ec);
}
