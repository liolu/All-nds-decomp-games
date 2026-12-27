/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov003_0227ff78();                /* extern */
M2C_UNK func_ov003_022886d8();                /* extern */
extern M2C_UNK data_0205ff64;

void func_ov003_02288738(void) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(M2C_FIELD(&data_0205ff64, void **, 4), void **, 0xA4);
    if (temp_r4 == NULL) {
        return;
    }
    if (M2C_FIELD(temp_r4, u8 *, 9) != 0) {
        func_ov003_0227ff78(temp_r4);
    }
    func_ov003_022886d8(temp_r4);
}
