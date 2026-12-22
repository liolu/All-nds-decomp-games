/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0206915c();                      /* extern */
M2C_UNK func_02085034();                 /* extern */
M2C_UNK func_02097920();                         /* extern */
extern s32 data_02141fe4;

void func_02067b04(void *arg0) {
    void *temp_r0;

    if ((M2C_FIELD(arg0, void **, 0x11C) != NULL) && (M2C_FIELD(arg0, u8 *, 0x13A) == 1)) {
        func_02085034(data_02141fe4, arg0);
    }
    temp_r0 = M2C_FIELD(arg0, void **, 0x11C);
    if (temp_r0 == NULL) {
        return;
    }
    func_02097920(M2C_FIELD(temp_r0, s32 *, 0x88));
    func_0206915c(M2C_FIELD(arg0, void **, 0x11C));
    M2C_FIELD(arg0, void **, 0x11C) = NULL;
}
