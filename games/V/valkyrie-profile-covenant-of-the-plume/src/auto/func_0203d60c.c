#include "m2c.h"

M2C_UNK func_0203a84c(M2C_UNK *);                   /* extern */
M2C_UNK func_0203c370();                            /* extern */
M2C_UNK func_0203d570(void *);                      /* extern */
M2C_UNK func_0204b7f8(s32);                         /* extern */
extern M2C_UNK data_02099ee0;

void func_0203d60c(void *arg0) {
    void **temp_r0;

    if (arg0 == NULL) {
        func_0203a84c(&data_02099ee0);
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        func_0203c370();
    }
    if (M2C_FIELD(arg0, s8 *, 2) == 4) {
        func_0204b7f8(M2C_FIELD(arg0, s32 *, 0x94));
        temp_r0 = M2C_FIELD(arg0, void ***, 0x14);
        if (temp_r0 != NULL) {
            M2C_FIELD(*temp_r0, M2C_UNK(**)(), 0x14)(temp_r0);
        }
    }
    func_0203d570(arg0);
}
