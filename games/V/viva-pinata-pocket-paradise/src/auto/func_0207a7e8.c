/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020799a8();                 /* extern */
M2C_UNK func_0207e754();                         /* extern */
M2C_UNK func_0208c088();            /* extern */
extern M2C_UNK data_020cbd94;

void func_0207a7e8(void) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    void *temp_r4;
    void *temp_r4_2;
    void *var_r5;
    void *var_r5_2;

    temp_r4                          = M2C_FIELD(&data_020cbd94, void **, 8);
    M2C_FIELD(temp_r4, s32 *, 0xC)   = 0;
    M2C_FIELD(temp_r4, s32 *, 0x410) = 0;
    func_0208c088(temp_r4 + 0x414, 0, 4);
    M2C_FIELD(temp_r4, u16 *, 0x414) =
        (u16) (M2C_FIELD(temp_r4, u16 *, 0x414) | ((1 << ((s32) M2C_FIELD(temp_r4, s32 *, 0x4BC) >> 4)) - 1));
    if (M2C_FIELD(temp_r4, s32 *, 0x4B8) == 0) {
        var_r0 = 4;
    } else {
        var_r0 = 5;
    }
    func_0207e754(var_r0);
    if (M2C_FIELD(temp_r4, s32 *, 0x4B8) == 0) {
        var_r0_2 = 7;
    } else {
        var_r0_2 = 8;
    }
    func_0207e754(var_r0_2);
    var_r5 = M2C_FIELD(temp_r4, void **, 0);
    if (var_r5 != NULL) {
        do {
            func_020799a8(var_r5, 0x4000);
            var_r5 = M2C_FIELD(var_r5, void **, 8);
        } while (var_r5 != NULL);
    }
    temp_r4_2                          = M2C_FIELD(&data_020cbd94, void **, 4);
    M2C_FIELD(temp_r4_2, s32 *, 0xC)   = 0;
    M2C_FIELD(temp_r4_2, s32 *, 0x410) = 0;
    func_0208c088(temp_r4_2 + 0x414, 0, 4);
    M2C_FIELD(temp_r4_2, u16 *, 0x414) =
        (u16) (M2C_FIELD(temp_r4_2, u16 *, 0x414) | ((1 << ((s32) M2C_FIELD(temp_r4_2, s32 *, 0x4BC) >> 4)) - 1));
    if (M2C_FIELD(temp_r4_2, s32 *, 0x4B8) == 0) {
        var_r0_3 = 4;
    } else {
        var_r0_3 = 5;
    }
    func_0207e754(var_r0_3);
    if (M2C_FIELD(temp_r4_2, s32 *, 0x4B8) == 0) {
        var_r0_4 = 7;
    } else {
        var_r0_4 = 8;
    }
    func_0207e754(var_r0_4);
    var_r5_2 = M2C_FIELD(temp_r4_2, void **, 0);
    if (var_r5_2 != NULL) {
        do {
            func_020799a8(var_r5_2, 0x4000);
            var_r5_2 = M2C_FIELD(var_r5_2, void **, 8);
        } while (var_r5_2 != NULL);
    }
    M2C_FIELD(&data_020cbd94, void **, 0)   = (void *) M2C_FIELD(&data_020cbd94, void **, 8);
    M2C_FIELD(&data_020cbd94, void **, 0xC) = (void *) M2C_FIELD(&data_020cbd94, void **, 4);
    M2C_FIELD(&data_020cbd94, void **, 8)   = NULL;
    M2C_FIELD(&data_020cbd94, void **, 4)   = NULL;
}
