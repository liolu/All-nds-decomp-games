/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                      /* extern */
M2C_UNK func_02007ac4();         /* extern */
M2C_UNK func_020aa800();                      /* extern */
M2C_UNK func_020aab50();                      /* extern */
extern M2C_UNK data_027e0118;
extern M2C_UNK data_ov006_02223d04;

void *func_ov006_02222a4c(void *arg0) {
    s32 temp_r1;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov006_02223d04;
    temp_r1                        = M2C_FIELD(arg0, s32 *, 0x450);
    if (temp_r1 != 0) {
        func_02007ac4(&data_027e0118, temp_r1, 1);
        M2C_FIELD(arg0, s32 *, 0x450) = 0;
    }
    func_020aab50(arg0 + 0x448);
    func_020aa800(arg0 + 0x438);
    func_02001870(arg0);
    return arg0;
}
