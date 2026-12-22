/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02023be8();                   /* extern */
s32 func_02023d00();                       /* extern */
extern M2C_UNK data_02186ecc;

void func_020f4338(void) {
    if (func_02023d00(&data_02186ecc) == 0) {
        return;
    }
    func_02023be8(&data_02186ecc);
}
