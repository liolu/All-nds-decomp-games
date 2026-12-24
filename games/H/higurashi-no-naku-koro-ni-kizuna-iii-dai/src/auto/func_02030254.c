#include "m2c.h"

M2C_UNK func_02006024();                            /* extern */
M2C_UNK func_02006564();    /* extern */
M2C_UNK func_0207b944();                /* extern */
M2C_UNK func_020bd614();                      /* extern */
extern M2C_UNK data_021089b0;

void func_02030254(void *arg0) {
    void **temp_r1_2;
    void **temp_r2;
    void *temp_r1;
    void *temp_r2_2;

    if (arg0 == NULL) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        func_0207b944((u16) M2C_FIELD(arg0, s32 *, 0x18), 1);
    }
    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        func_020bd614();
    }
    if (M2C_FIELD(arg0, s32 *, 0x34) != 0) {
        func_020bd614();
    }
    if (M2C_FIELD(arg0, s32 *, 0x44) != 0) {
        func_020bd614();
    }
    if (M2C_FIELD(&data_021089b0, void ***, 0) == arg0) {
        temp_r2                                = M2C_FIELD(arg0, void ***, 4);
        M2C_FIELD(&data_021089b0, void ***, 0) = temp_r2;
        *temp_r2                               = NULL;
    } else if (M2C_FIELD(&data_021089b0, void **, 4) == arg0) {
        temp_r2_2                             = M2C_FIELD(arg0, void **, 0);
        M2C_FIELD(&data_021089b0, void **, 4) = temp_r2_2;
        M2C_FIELD(temp_r2_2, void ***, 4)     = NULL;
    } else {
        temp_r1 = M2C_FIELD(arg0, void **, 0);
        if (temp_r1 != NULL) {
            M2C_FIELD(temp_r1, void ***, 4) = (void **) M2C_FIELD(arg0, void ***, 4);
        } else {
            func_02006024();
        }
        temp_r1_2 = M2C_FIELD(arg0, void ***, 4);
        if (temp_r1_2 != NULL) {
            *temp_r1_2 = M2C_FIELD(arg0, void **, 0);
        } else {
            func_02006024();
        }
    }
    func_02006564(0, arg0, 0x58);
    func_020bd614(arg0);
}
