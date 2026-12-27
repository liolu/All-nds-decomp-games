#include "m2c.h"

M2C_UNK func_02029180();                      /* extern */
M2C_UNK func_0202918c();                         /* extern */
M2C_UNK func_02043d50();                      /* extern */

void func_ov004_0215a4f8(void *arg0) {
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 4);
    if (temp_r0 == NULL) {
        return;
    }
    func_0202918c(M2C_FIELD(temp_r0, s32 *, 8));
    func_02029180(M2C_FIELD(arg0, void **, 4));
    M2C_FIELD(arg0, void **, 4) = NULL;
    func_02043d50(arg0);
}
