/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02007778(); /* extern */
M2C_UNK func_02007ac4();      /* extern */
M2C_UNK func_0200c48c();                 /* extern */
M2C_UNK func_02062e88();                 /* extern */
extern M2C_UNK data_027e0118;

void func_02062254(void *arg0, s32 arg1) {
    s32 temp_r1;
    void *temp_r1_2;
    void *temp_r2;
    void *var_r0;

    if (arg1 != 0) {
        if (M2C_FIELD(arg0, void **, 0x914) == NULL) {
            if (M2C_FIELD(arg0, void **, 0x910) == NULL) {
                func_02062e88(arg0, 1);
            }
            temp_r1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x910), s32 *, 4);
            if (temp_r1 != 0) {
                var_r0 = func_02007778(&data_027e0118, temp_r1, 0, 0, 0, 0x50, 0x4E, 0, 0x10, 0, 0);
            } else {
                var_r0 = NULL;
            }
            M2C_FIELD(arg0, void **, 0x914) = var_r0;
            func_0200c48c(M2C_FIELD(arg0, void **, 0x914), 1);
            temp_r2                        = M2C_FIELD(arg0, void **, 0x914);
            M2C_FIELD(temp_r2, u8 *, 0x12) = (u8) (0x34 | (M2C_FIELD(temp_r2, u8 *, 0x12) & 3));
        }
    } else {
        temp_r1_2 = M2C_FIELD(arg0, void **, 0x914);
        if (temp_r1_2 != NULL) {
            func_02007ac4(&data_027e0118, temp_r1_2, 0);
            M2C_FIELD(arg0, void **, 0x914) = NULL;
        }
    }
}
