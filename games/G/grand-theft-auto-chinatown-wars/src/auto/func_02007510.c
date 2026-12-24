/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02006270();                 /* extern */
M2C_UNK func_0200629c();                            /* extern */
M2C_UNK func_02007694();                      /* extern */
M2C_UNK func_0213380c();                         /* extern */
M2C_UNK func_02133cf8();                         /* extern */
extern M2C_UNK data_021721b8;

void func_02007510(void *arg0) {
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r2;
    void *temp_r2_2;
    void *temp_r2_3;
    void *temp_r2_4;

    temp_r2 = M2C_FIELD(arg0, void **, 0);
    if (temp_r2 != NULL) {
        M2C_FIELD(temp_r2, s8 *, 0x3E34) = 1;
    }
    temp_r2_2 = M2C_FIELD(arg0, void **, 4);
    if (temp_r2_2 != NULL) {
        M2C_FIELD(temp_r2_2, s8 *, 0x3E34) = 1;
    }
    func_0213380c(2);
    M2C_FIELD(&data_021721b8, s32 *, 0) = (s32) (0x200010 | (M2C_FIELD(&data_021721b8, s32 *, 0) & 0xFFCFFFEF));
    temp_r0                             = M2C_FIELD(arg0, void **, 0);
    if (temp_r0 != NULL) {
        func_02006270(temp_r0, 1);
    }
    func_02133cf8(8);
    M2C_FIELD(&data_021721b8, s32 *, 0x58) = (s32) (0x200010 | (M2C_FIELD(&data_021721b8, s32 *, 0x58) & 0xFFCFFFEF));
    temp_r0_2                              = M2C_FIELD(arg0, void **, 4);
    if (temp_r0_2 != NULL) {
        func_02006270(temp_r0_2, 1);
    }
    func_02007694(arg0);
    if (M2C_FIELD(arg0, void **, 0) != NULL) {
        func_0200629c();
    }
    if (M2C_FIELD(arg0, void **, 4) != NULL) {
        func_0200629c();
    }
    temp_r2_3 = M2C_FIELD(arg0, void **, 0);
    if (temp_r2_3 != NULL) {
        M2C_FIELD(temp_r2_3, s8 *, 0x3E34) = 0;
    }
    temp_r2_4 = M2C_FIELD(arg0, void **, 4);
    if (temp_r2_4 != NULL) {
        M2C_FIELD(temp_r2_4, s8 *, 0x3E34) = 0;
    }
}
