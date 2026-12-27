/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_020c125c();                      /* extern */
void *func_ov001_020c1950();                     /* extern */
M2C_UNK func_ov001_020f81f4();           /* extern */
M2C_UNK func_ov001_020f824c();                    /* extern */
extern M2C_UNK data_ov001_02171738;

void func_ov001_020c15ec(void) {
    void *temp_r0;
    void *temp_r4;

    temp_r0 = func_ov001_020c1950(M2C_FIELD(M2C_FIELD(&data_ov001_02171738, void **, 0x18), u16 *, 2));
    temp_r4 = temp_r0;
    if (M2C_FIELD(M2C_FIELD(&data_ov001_02171738, void **, 0x18), u16 *, 0) == 0x7A) {
        func_ov001_020c125c();
        func_ov001_020f824c(M2C_FIELD(temp_r4, u8 *, 0x65));
        return;
    }
    func_ov001_020f81f4(temp_r0, M2C_FIELD(M2C_FIELD(&data_ov001_02171738, void **, 0x18), u16 *, 4));
}
