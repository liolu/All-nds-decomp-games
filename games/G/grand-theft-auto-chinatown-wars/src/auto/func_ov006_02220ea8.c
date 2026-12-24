/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                      /* extern */
M2C_UNK func_0209efc8();                      /* extern */
M2C_UNK func_0209f9d0();                      /* extern */
M2C_UNK func_02148bac(); /* extern */
extern M2C_UNK func_ov006_02220c20;

void *func_ov006_02220ea8(void *arg0) {
    void *temp_r0;
    void *temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, void **, 0x2BA0);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, u8 *, 8) = (u8) (M2C_FIELD(temp_r0, u8 *, 8) - 1);
        if ((M2C_FIELD(temp_r0, u8 *, 8) == 0) && (temp_r0 != NULL)) {
            M2C_FIELD(M2C_FIELD(temp_r0, void **, 0), M2C_UNK (**)(), 4)(temp_r0);
        }
    }
    temp_r0_2 = M2C_FIELD(arg0, void **, 0x2B9C);
    if (temp_r0_2 != NULL) {
        M2C_FIELD(temp_r0_2, u8 *, 8) = (u8) (M2C_FIELD(temp_r0_2, u8 *, 8) - 1);
        if ((M2C_FIELD(temp_r0_2, u8 *, 8) == 0) && (temp_r0_2 != NULL)) {
            M2C_FIELD(M2C_FIELD(temp_r0_2, void **, 0), M2C_UNK (**)(), 4)(temp_r0_2);
        }
    }
    func_02148bac(arg0 + 0x2A8C, 4, 0x44, &func_ov006_02220c20);
    func_02148bac(arg0 + 0x297C, 4, 0x44, &func_ov006_02220c20);
    func_0209f9d0(arg0 + 0x80);
    func_0209efc8(arg0);
    func_02001870(arg0);
    return arg0;
}
