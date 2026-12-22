/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0200b930();                         /* extern */
M2C_UNK func_02023bc8();                   /* extern */
M2C_UNK func_02026284();                            /* extern */
s8 func_02026388();                                 /* extern */
M2C_UNK func_0208d460();                            /* extern */
M2C_UNK func_020bc364();                            /* extern */
extern void *data_0217e4f0;
extern M2C_UNK data_0217ef40;

void func_0208c920(void) {
    func_0200b930(0x10006);
    func_02026284();
    func_0208d460();
    M2C_FIELD(data_0217e4f0, s8 *, 0x19) = func_02026388();
    func_020bc364();
    func_02023bc8(&data_0217ef40);
}
