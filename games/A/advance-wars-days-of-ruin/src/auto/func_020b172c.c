#include "m2c.h"

M2C_UNK func_02091d20();                            /* extern */
M2C_UNK func_020d672c();                            /* extern */
M2C_UNK func_ov000_02169368();                      /* extern */
extern void *data_027e0058;

void func_020b172c(void) {
    M2C_UNK (*temp_r2)(u8, u8);
    void *temp_r0;

    func_ov000_02169368();
    func_02091d20();
    func_020d672c();
    temp_r2 = M2C_FIELD(M2C_FIELD(data_027e0058, void **, 4), M2C_UNK(**)(u8, u8), 0x58);
    if (temp_r2 == NULL) {
        return;
    }
    temp_r0 = M2C_FIELD(data_027e0058, void **, 0);
    temp_r2(M2C_FIELD(temp_r0, u8 *, 0x5158), M2C_FIELD(temp_r0, u8 *, 0x5157));
}
