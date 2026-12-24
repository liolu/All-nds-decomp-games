/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02006104();                   /* extern */
M2C_UNK func_020088d8();                            /* extern */
M2C_UNK func_02008a5c();                            /* extern */
extern s32 data_020d657c;
extern M2C_UNK data_020d6580;

void func_02008200(void) {
    if (data_020d657c != 0) {
        return;
    }
    data_020d657c = 1;
    func_02006104(&data_020d6580);
    func_020088d8();
    func_02008a5c();
}
