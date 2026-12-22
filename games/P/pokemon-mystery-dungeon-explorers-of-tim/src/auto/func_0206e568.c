/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02067d84();                         /* extern */
M2C_UNK func_0206aedc();                     /* extern */
M2C_UNK func_0206b06c();          /* extern */
extern M2C_UNK func_0206e360;

void func_0206e568(void *arg0) {
    func_0206b06c(4, &func_0206e360);
    func_02067d84(M2C_FIELD(arg0, s16 *, 0x10));
    *(u16 *) 0x04000004 |= 0x20;
    func_0206aedc(4);
}
