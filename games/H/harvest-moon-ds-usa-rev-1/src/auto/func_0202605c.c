#include "m2c.h"

M2C_UNK func_02017c14(void *);                      /* extern */
M2C_UNK func_02025070(void *);                      /* extern */
M2C_UNK func_020ca164(void *);                      /* extern */
extern M2C_UNK data_0217f3e8;
extern M2C_UNK data_02183ef8;
extern u8 data_021cba95;

void *func_0202605c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02183ef8;
    if (M2C_FIELD(arg0, u8 *, 0x2580) != 0) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 8), u8 *, 0xC) = (u8) data_021cba95;
    }
    data_021cba95                       = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x2504) = &data_0217f3e8;
    func_02025070(arg0 + 0x2504);
    M2C_FIELD(arg0, M2C_UNK **, 0x23B4) = &data_0217f3e8;
    func_02025070(arg0 + 0x23B4);
    func_02017c14(arg0);
    func_020ca164(arg0);
    return arg0;
}
