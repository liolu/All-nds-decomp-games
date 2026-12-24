/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0209a480();                            /* extern */
M2C_UNK func_0209a56c(u16);                         /* extern */
extern u16 data_020d9324;

void func_0209a5ac(void) {
    func_0209a56c(data_020d9324);
    data_020d9324 += 1;
    func_0209a480();
}
