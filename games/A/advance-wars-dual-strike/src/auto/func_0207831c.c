/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0200b930();                         /* extern */
void *func_02023d00();                     /* extern */
extern M2C_UNK data_0217d584;

void func_0207831c(u8 *arg0) {
    M2C_FIELD(func_02023d00(&data_0217d584), s16 *, 0x52) = (s16) *arg0;
    func_0200b930(0x10002);
}
