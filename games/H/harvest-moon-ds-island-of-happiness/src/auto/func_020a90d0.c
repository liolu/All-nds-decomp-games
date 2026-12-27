#include "m2c.h"

M2C_UNK func_0203c898();                      /* extern */
M2C_UNK func_0203c9f8();                         /* extern */
M2C_UNK func_0204017c();                /* extern */
M2C_UNK func_02040268();                         /* extern */
M2C_UNK func_020402d0();                     /* extern */
M2C_UNK func_02040304();                     /* extern */
M2C_UNK func_02066ff0();                      /* extern */
extern s32 data_02107c88;

void func_020a90d0(void *arg0) {
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r2;

    temp_r0 = M2C_FIELD(arg0, void **, 4);
    if (temp_r0 == NULL) {
        return;
    }
    if (M2C_FIELD(temp_r0, s32 *, 0x40) != -1) {
        func_0203c9f8(data_02107c88);
        M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x40) = -1;
    }
    func_0203c898(M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 0x50));
    temp_r2 = M2C_FIELD(arg0, void **, 4);
    func_0204017c(M2C_FIELD(temp_r2, s32 *, 0x34), M2C_FIELD(temp_r2, u8 *, 0x21), M2C_FIELD(temp_r2, s32 *, 0x7C));
    func_02040268(M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x94));
    temp_r0_2 = M2C_FIELD(arg0, void **, 4);
    func_020402d0(M2C_FIELD(temp_r0_2, s32 *, 0x3C), M2C_FIELD(temp_r0_2, u8 *, 0x22));
    temp_r0_3 = M2C_FIELD(arg0, void **, 4);
    func_02040304(M2C_FIELD(temp_r0_3, s32 *, 0x44), M2C_FIELD(temp_r0_3, u8 *, 0x20));
    func_0203c898(M2C_FIELD(arg0, void **, 4));
    M2C_FIELD(arg0, void **, 4) = NULL;
    func_02066ff0(arg0);
}
