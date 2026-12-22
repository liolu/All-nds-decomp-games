/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0202c7c0();                      /* extern */
M2C_UNK func_02039014();                      /* extern */
M2C_UNK func_02041804();                      /* extern */
M2C_UNK func_02084514();                 /* extern */
extern M2C_UNK data_020d4ff4;

void *func_02083798(void *arg0) {
    void *temp_r0;
    void *temp_r0_2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d4ff4;
    if (M2C_FIELD(arg0, s32 *, 0x2C) != 0) {
        func_02084514(arg0 + 0x28, M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 4));
        temp_r0                                             = M2C_FIELD(arg0, void **, 0x28);
        M2C_FIELD(temp_r0, void **, 8)                      = temp_r0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 4) = 0;
        temp_r0_2                                           = M2C_FIELD(arg0, void **, 0x28);
        M2C_FIELD(temp_r0_2, void **, 0xC)                  = temp_r0_2;
        M2C_FIELD(arg0, s32 *, 0x2C)                        = 0;
    }
    if (M2C_FIELD(arg0, void **, 0x28) != NULL) {
        func_02039014();
    }
    func_02041804(arg0 + 0x1C);
    func_0202c7c0(arg0);
    func_02039014(arg0);
    return arg0;
}
