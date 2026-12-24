#include "m2c.h"

M2C_UNK func_02006564();       /* extern */
M2C_UNK func_0207b9c4();                            /* extern */
M2C_UNK func_020bd614();                      /* extern */
extern M2C_UNK data_021092bc;

void func_02032804(void *arg0) {
    s32 temp_r1_3;
    void **temp_r1_2;
    void *temp_r1;

    if (arg0 == NULL) {
        return;
    }
    temp_r1 = M2C_FIELD(arg0, void **, 0);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, void ***, 4) = (void **) M2C_FIELD(arg0, void ***, 4);
    }
    temp_r1_2 = M2C_FIELD(arg0, void ***, 4);
    if (temp_r1_2 != NULL) {
        *temp_r1_2 = M2C_FIELD(arg0, void **, 0);
    }
    if (M2C_FIELD(&data_021092bc, void ***, 4) == arg0) {
        M2C_FIELD(&data_021092bc, void ***, 4) = (void **) M2C_FIELD(arg0, void ***, 4);
    }
    if (M2C_FIELD(&data_021092bc, void **, 0) == arg0) {
        M2C_FIELD(&data_021092bc, void **, 0) = (void *) M2C_FIELD(arg0, void **, 0);
    }
    temp_r1_3 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r1_3 != 0) {
        func_02006564(0, temp_r1_3, 0x40);
    }
    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        func_0207b9c4();
    }
    func_020bd614(arg0);
}
