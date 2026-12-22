#include "m2c.h"

M2C_UNK func_ov001_020af8d4();      /* extern */
extern void *data_02099294;

void func_0203e880(void) {
    void *temp_r0;

    temp_r0 = M2C_FIELD(M2C_FIELD(data_02099294, void **, 0xD70), void **, 0x20);
    func_ov001_020af8d4(temp_r0, M2C_FIELD(temp_r0, s32 *, 8), M2C_FIELD(temp_r0, s32 *, 0xC));
}
