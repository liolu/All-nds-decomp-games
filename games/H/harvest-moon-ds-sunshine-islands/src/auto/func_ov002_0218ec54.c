#include "m2c.h"

M2C_UNK func_02029e24();                         /* extern */
M2C_UNK func_0202ba04();                /* extern */
M2C_UNK func_02030638();                      /* extern */
s32 func_ov002_0218f180();                          /* extern */
M2C_UNK func_ov002_021c997c();                /* extern */
extern M2C_UNK data_ov002_021d8aec;

void *func_ov002_0218ec54(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021d8aec;
    if (func_ov002_0218f180() != 0) {
        func_0202ba04(M2C_FIELD(arg0, s32 *, 0x24), 0);
    } else {
        func_02029e24(M2C_FIELD(arg0, s32 *, 0x28));
    }
    func_ov002_021c997c(arg0);
    func_02030638(arg0);
    return arg0;
}
