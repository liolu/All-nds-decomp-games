#include "m2c.h"

M2C_UNK func_ov002_0216cebc();          /* extern */
M2C_UNK func_ov002_02183130();                      /* extern */
M2C_UNK func_ov002_021836e0();       /* extern */
M2C_UNK func_ov002_02184258();       /* extern */
void **func_ov002_021842d4();                 /* extern */
M2C_UNK func_ov002_0218433c();       /* extern */
extern M2C_UNK data_ov002_021a3c1c;
extern M2C_UNK data_ov002_021a3c88;

void *func_ov002_02182f98(void *arg0, M2C_UNK arg1) {
    void **temp_r0;

    func_ov002_02183130();
    func_ov002_0216cebc(arg0 + 0x48, arg1);
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_ov002_021a3c1c;
    M2C_FIELD(arg0, M2C_UNK **, 0x48) = &data_ov002_021a3c88;
    func_ov002_0218433c(arg0, 1);
    func_ov002_021836e0(arg0, arg1);
    temp_r0 = func_ov002_021842d4(arg0);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, void *), 0x18)(temp_r0, arg0);
    func_ov002_02184258(arg0, 1);
    return arg0;
}
