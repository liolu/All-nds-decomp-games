#include "m2c.h"

M2C_UNK func_ov008_020c6394(); /* extern */
void *func_ov008_020c6520();            /* extern */
extern M2C_UNK data_020bcc00;

void func_ov008_020c79c8(void *arg0) {
    s32 temp_r4;
    void *temp_r0;

    temp_r4 = M2C_FIELD(M2C_FIELD(&data_020bcc00, void **, 0xA60), s32 *, 0x38);
    func_ov008_020c6394(temp_r4, 2, 0x20, 0);
    temp_r0                        = func_ov008_020c6520(temp_r4, 0x20);
    M2C_FIELD(arg0, void **, 0x18) = temp_r0;
    M2C_FIELD(temp_r0, s8 *, 0x5C) = 0;
}
