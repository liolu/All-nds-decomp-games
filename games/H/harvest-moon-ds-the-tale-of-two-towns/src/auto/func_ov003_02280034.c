/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_02000b64();                         /* extern */
extern M2C_UNK data_0205ff64;

void func_ov003_02280034(s8 arg0) {
    void *temp_r0;

    func_02000b64(0x02000C1C);
    temp_r0 = M2C_FIELD(M2C_FIELD(&data_0205ff64, void **, 4), void **, 0xA4);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s8 *, 9) = arg0;
    }
}
