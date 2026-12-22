/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_01ff9420();                            /* extern */
M2C_UNK func_0201f700();                   /* extern */
extern M2C_UNK data_02076d30;

void func_02001708(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x3AC) != 0) {
        func_01ff9420();
        M2C_FIELD(arg0, s32 *, 0x3AC) = 0;
    }
    func_0201f700(&data_02076d30);
}
