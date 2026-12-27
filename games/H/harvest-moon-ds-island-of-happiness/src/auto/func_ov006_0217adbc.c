#include "m2c.h"

M2C_UNK func_ov006_02176ea8();             /* extern */
M2C_UNK func_ov006_0217ab50();                      /* extern */
M2C_UNK func_ov006_0217ab88();                      /* extern */
M2C_UNK func_ov006_0217ab8c();                      /* extern */
M2C_UNK func_ov006_02186230();                      /* extern */
extern M2C_UNK data_ov006_02194fcc;
extern M2C_UNK func_ov006_0217abd8;

void func_ov006_0217adbc(void) {
    func_ov006_0217ab50();
    func_ov006_0217ab88();
    func_ov006_0217ab8c();
    M2C_FIELD(&data_ov006_02194fcc, u16 *, 2) = (u16) (M2C_FIELD(&data_ov006_02194fcc, u16 *, 2) + 1);
    if ((u32) M2C_FIELD(&data_ov006_02194fcc, u16 *, 2) < 0x438U) {
        return;
    }
    func_ov006_02186230();
    func_ov006_02176ea8(&func_ov006_0217abd8);
}
