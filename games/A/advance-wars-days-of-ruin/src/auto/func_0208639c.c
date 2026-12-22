#include "m2c.h"

void *func_01ffa770();                     /* extern */
M2C_UNK func_02091cd0();                            /* extern */
extern M2C_UNK data_021021d0;

void func_0208639c(void) {
    void *temp_r0;

    temp_r0 = func_01ffa770(&data_021021d0);
    if (temp_r0 == NULL) {
        return;
    }
    M2C_FIELD(temp_r0, s8 *, 0x4C) = 1;
    M2C_FIELD(temp_r0, s8 *, 0x4D) = 0;
    func_02091cd0();
}
