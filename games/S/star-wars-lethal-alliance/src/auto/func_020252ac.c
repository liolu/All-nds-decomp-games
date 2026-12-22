#include "m2c.h"

M2C_UNK func_02026114();                      /* extern */
M2C_UNK func_02082ef8();           /* extern */
extern s32 data_020ec300;

void func_020252ac(void *arg0) {
    func_02082ef8(data_020ec300, M2C_FIELD(arg0, s32 *, 0x40), 0);
    func_02082ef8(data_020ec300, M2C_FIELD(arg0, s32 *, 0x48), 0);
    func_02026114(arg0);
}
