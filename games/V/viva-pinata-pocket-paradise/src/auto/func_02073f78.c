/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02074f74();                         /* extern */
extern M2C_UNK data_020c6780;

void func_02073f78(s32 arg0) {
    M2C_FIELD(&data_020c6780, s32 *, 0x40) = arg0;
    func_02074f74(4);
}
