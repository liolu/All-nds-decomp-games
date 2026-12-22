/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02005714();                   /* extern */
M2C_UNK func_02008034();                            /* extern */
M2C_UNK func_02008714();                            /* extern */
extern s32 data_0207a1bc;
extern M2C_UNK data_0207a1c0;

void func_02007ffc(void) {
    if (data_0207a1bc != 0) {
        return;
    }
    data_0207a1bc = 1;
    func_02005714(&data_0207a1c0);
    func_02008034();
    func_02008714();
}
