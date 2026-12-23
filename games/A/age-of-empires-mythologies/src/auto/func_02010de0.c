/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201275c();                         /* extern */
M2C_UNK func_02020804();           /* extern */
extern M2C_UNK data_02132060;
extern M2C_UNK (*data_0215321c)(s32);

void func_02010de0(void *arg0) {
    func_0201275c(arg0 + 0x240);
    data_0215321c(M2C_FIELD(arg0, s32 *, 0x234));
    func_02020804(arg0, &data_02132060);
}
