#include "m2c.h"

M2C_UNK func_0204f954();                            /* extern */
M2C_UNK func_0204fa6c();                      /* extern */
M2C_UNK func_ov008_020c62b0();          /* extern */
extern M2C_UNK data_020bcc00;

void func_ov008_020d01c8(void *arg0) {
    void **temp_r0;

    if (M2C_FIELD(arg0, void ***, 0x24) != NULL) {
        func_0204f954();
        temp_r0 = M2C_FIELD(arg0, void ***, 0x24);
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK), 0x1C)(temp_r0, 0);
        M2C_FIELD(arg0, void ***, 0x24) = NULL;
    }
    func_ov008_020c62b0(M2C_FIELD(M2C_FIELD(&data_020bcc00, void **, 0xA60), s32 *, 0x38), 0x1F);
    func_0204fa6c(arg0);
}
