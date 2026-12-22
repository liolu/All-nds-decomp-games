/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_0200f3c0();                      /* extern */
M2C_UNK func_0205da90();                      /* extern */
extern M2C_UNK data_020fd6c0;

void *func_0201c008(void *arg0) {
    void *temp_r1;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fd6c0;
    temp_r1                        = M2C_FIELD(arg0, void **, 0x1CC);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, s32 *, 0x384) = (s32) (M2C_FIELD(temp_r1, s32 *, 0x384) | 0x80000000);
    }
    func_0200f3c0(arg0);
    func_0205da90(arg0);
    return arg0;
}
