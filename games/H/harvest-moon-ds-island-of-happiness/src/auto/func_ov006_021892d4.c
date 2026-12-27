#include "m2c.h"

M2C_UNK func_ov006_02188d34();                      /* extern */
s32 func_ov006_02189328();                          /* extern */
M2C_UNK func_ov006_02189ca8();                      /* extern */
extern M2C_UNK data_ov006_02192868;
extern M2C_UNK (*data_ov006_02195060)(M2C_UNK, M2C_UNK *);

void func_ov006_021892d4(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_ov006_02188d34();
        func_ov006_02189ca8();
        return;
    }
    if (func_ov006_02189328() != 0) {
        return;
    }
    if (data_ov006_02195060 != NULL) {
        data_ov006_02195060(0x08000000, &data_ov006_02192868);
    }
    func_ov006_02189ca8();
}
