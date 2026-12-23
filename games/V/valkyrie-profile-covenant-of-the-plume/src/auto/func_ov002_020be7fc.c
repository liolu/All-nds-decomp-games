#include "m2c.h"

M2C_UNK func_0204e410();                      /* extern */
M2C_UNK func_0204f954();                            /* extern */
M2C_UNK func_ov002_020dfe38();          /* extern */
extern M2C_UNK data_020bcc00;
extern M2C_UNK data_ov002_020f29cc;

void *func_ov002_020be7fc(void *arg0) {
    void **temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_020f29cc;
    func_ov002_020dfe38(M2C_FIELD(M2C_FIELD(&data_020bcc00, void **, 0xA60), s32 *, 0x50), 0);
    if (M2C_FIELD(arg0, void ***, 8) != NULL) {
        func_0204f954();
        temp_r0 = M2C_FIELD(arg0, void ***, 8);
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK), 0x1C)(temp_r0, 0);
        M2C_FIELD(arg0, void ***, 8) = NULL;
    }
    func_0204e410(arg0);
    return arg0;
}
