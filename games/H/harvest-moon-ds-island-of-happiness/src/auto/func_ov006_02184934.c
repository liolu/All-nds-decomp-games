#include "m2c.h"

M2C_UNK func_02018d20();    /* extern */
M2C_UNK func_0201b39c();             /* extern */
extern void *data_ov006_02195030;

void func_ov006_02184934(void) {
    if (M2C_FIELD(data_ov006_02195030, u8 *, 0x604) == 0) {
        return;
    }
    func_0201b39c(data_ov006_02195030 + 4, 0x600);
    func_02018d20(data_ov006_02195030 + 4, 0, 0x600);
    M2C_FIELD(data_ov006_02195030, u8 *, 0x604) = 0U;
}
