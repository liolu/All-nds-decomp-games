/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c154();                   /* extern */
M2C_UNK func_0200c528();                      /* extern */
extern M2C_UNK data_021716a0;
extern M2C_UNK data_021716e0;

void *func_0200bde0(void *arg0) {
    M2C_UNK *temp_r4;
    void *temp_r1;

    if (M2C_FIELD(arg0, u8 *, 0x14) == 3) {
        temp_r4 = M2C_FIELD(arg0, M2C_UNK **, 0x2C);
        if (temp_r4 != NULL) {
            func_0200c154(temp_r4);
            *temp_r4                                    = M2C_FIELD(&data_021716a0, M2C_UNK **, 0x40);
            M2C_FIELD(&data_021716a0, M2C_UNK **, 0x40) = temp_r4;
            M2C_FIELD(&data_021716e0, u16 *, 4)         = (u16) (M2C_FIELD(&data_021716e0, u16 *, 4) + 1);
        }
    }
    func_0200c528(arg0);
    temp_r1 = M2C_FIELD(arg0, void **, 0);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, void ***, 4) = (void **) M2C_FIELD(arg0, void ***, 4);
        *M2C_FIELD(arg0, void ***, 4)   = M2C_FIELD(arg0, void **, 0);
        M2C_FIELD(arg0, void **, 0)     = NULL;
    }
    return arg0;
}
