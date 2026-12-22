/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02059e0c();                         /* extern */
M2C_UNK func_0205a2c4();                         /* extern */
M2C_UNK func_0205a92c();                            /* extern */
M2C_UNK func_0205aad0();                            /* extern */
extern s32 data_021631e8;

void *func_0204c9b0(void *arg0) {
    func_0205aad0();
    func_0205a2c4(arg0 + 0xC);
    func_0205a92c();
    func_02059e0c(M2C_FIELD(arg0, s32 *, 0x2C));
    data_021631e8 = 0;
    return arg0;
}
