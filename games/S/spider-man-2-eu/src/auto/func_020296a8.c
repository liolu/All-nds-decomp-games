/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0201f700();                   /* extern */
M2C_UNK func_0202564c();                            /* extern */
extern M2C_UNK data_02076d30;

void func_020296a8(void *arg0) {
    func_0202564c();
    M2C_FIELD(arg0, s32 *, 0x388) = 0x13;
    func_0201f700(&data_02076d30);
}
