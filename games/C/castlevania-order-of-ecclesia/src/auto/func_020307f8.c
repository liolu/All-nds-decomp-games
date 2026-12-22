#include "m2c.h"

M2C_UNK func_02030a98();                            /* extern */
M2C_UNK func_02030cd8();                            /* extern */
M2C_UNK func_02031010();                            /* extern */
M2C_UNK func_0203110c();                            /* extern */
extern s32 data_02128b64;

void func_020307f8(void) {
    func_0203110c();
    func_02030a98();
    func_02030cd8();
    func_02031010();
    data_02128b64 = 0;
}
