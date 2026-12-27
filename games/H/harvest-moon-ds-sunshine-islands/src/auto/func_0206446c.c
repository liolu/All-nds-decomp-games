#include "m2c.h"

M2C_UNK func_02029180();                      /* extern */
M2C_UNK func_020292d0();                         /* extern */
M2C_UNK func_0202d284();                /* extern */
M2C_UNK func_0202d370();                         /* extern */
M2C_UNK func_0202d3d8();                     /* extern */
M2C_UNK func_0202d40c();                     /* extern */
M2C_UNK func_02043d50();                      /* extern */
extern s32 data_020ec858;

void func_0206446c(void *arg0) {
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r2;

    temp_r0 = M2C_FIELD(arg0, void **, 4);
    if (temp_r0 == NULL) {
        return;
    }
    if (M2C_FIELD(temp_r0, s32 *, 0x40) != -1) {
        func_020292d0(data_020ec858);
        M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x40) = -1;
    }
    func_02029180(M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 0x50));
    temp_r2 = M2C_FIELD(arg0, void **, 4);
    func_0202d284(M2C_FIELD(temp_r2, s32 *, 0x34), M2C_FIELD(temp_r2, u8 *, 0x21), M2C_FIELD(temp_r2, s32 *, 0x7C));
    func_0202d370(M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x94));
    temp_r0_2 = M2C_FIELD(arg0, void **, 4);
    func_0202d3d8(M2C_FIELD(temp_r0_2, s32 *, 0x3C), M2C_FIELD(temp_r0_2, u8 *, 0x22));
    temp_r0_3 = M2C_FIELD(arg0, void **, 4);
    func_0202d40c(M2C_FIELD(temp_r0_3, s32 *, 0x44), M2C_FIELD(temp_r0_3, u8 *, 0x20));
    func_02029180(M2C_FIELD(arg0, void **, 4));
    M2C_FIELD(arg0, void **, 4) = NULL;
    func_02043d50(arg0);
}
