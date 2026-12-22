/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02005714();                   /* extern */
M2C_UNK func_02008034();                            /* extern */
M2C_UNK func_02008714();                            /* extern */
extern s32 data_02076c3c;
extern M2C_UNK data_02076c40;

void func_02007ffc(void) {
    if (data_02076c3c != 0) {
        return;
    }
    data_02076c3c = 1;
    func_02005714(&data_02076c40);
    func_02008034();
    func_02008714();
}
