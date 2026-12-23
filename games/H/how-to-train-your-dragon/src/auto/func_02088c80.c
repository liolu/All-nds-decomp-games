/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201b350();                         /* extern */
M2C_UNK func_02088038();                         /* extern */
extern s32 data_020fdfb8;

void func_02088c80(void *arg0) {
    func_02088038(M2C_FIELD(arg0, s32 *, 8));
    func_0201b350(data_020fdfb8);
}
