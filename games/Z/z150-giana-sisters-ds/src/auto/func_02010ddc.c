/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK **func_020396c4();                       /* extern */
M2C_UNK func_02044738();                   /* extern */
M2C_UNK func_02044f80();                            /* extern */
extern M2C_UNK data_0205da2c;
extern M2C_UNK data_0205da6c;

M2C_UNK **func_02010ddc(void) {
    M2C_UNK **temp_r0;

    func_02044738(&data_0205da6c);
    temp_r0 = func_020396c4(0x1C);
    if (temp_r0 != NULL) {
        func_02044f80();
        *temp_r0 = &data_0205da2c;
    }
    return temp_r0;
}
