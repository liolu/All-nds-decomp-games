/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_0211c05c();       /* extern */
extern void *data_02052694;

void func_ov001_021060b4(void) {
    void *temp_r2;

    temp_r2 = M2C_FIELD(data_02052694, void **, 0x4C);
    func_ov001_0211c05c(data_02052694, M2C_FIELD(temp_r2, u16 *, 4), M2C_FIELD(temp_r2, u8 *, 1));
}
