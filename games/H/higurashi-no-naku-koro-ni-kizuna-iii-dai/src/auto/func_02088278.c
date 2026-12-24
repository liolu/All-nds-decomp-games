#include "m2c.h"

M2C_UNK func_0208822c();                            /* extern */
M2C_UNK func_020bd614();                      /* extern */
extern M2C_UNK data_022438b4;

void func_02088278(void *arg0) {
    void **temp_r1;
    void *temp_r1_2;

    if (arg0 == NULL) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        do {
            func_0208822c();
        } while (M2C_FIELD(arg0, s32 *, 8) != 0);
    }
    temp_r1 = M2C_FIELD(arg0, void ***, 4);
    if (temp_r1 != NULL) {
        *temp_r1 = M2C_FIELD(arg0, void **, 0);
    } else {
        M2C_FIELD(&data_022438b4, void **, 4) = (void *) M2C_FIELD(arg0, void **, 0);
    }
    temp_r1_2 = M2C_FIELD(arg0, void **, 0);
    if (temp_r1_2 != NULL) {
        M2C_FIELD(temp_r1_2, void ***, 4) = (void **) M2C_FIELD(arg0, void ***, 4);
    } else {
        M2C_FIELD(&data_022438b4, void ***, 0) = (void **) M2C_FIELD(arg0, void ***, 4);
    }
    if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
        func_020bd614();
    }
    func_020bd614(arg0);
}
