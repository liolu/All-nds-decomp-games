#include "m2c.h"

M2C_UNK func_02003094();                         /* extern */
s32 func_0206ee90();                             /* extern */
extern M2C_UNK data_0208aec0;
extern M2C_UNK data_0229bf28;

void func_02004f54(s32 arg0) {
    void *temp_r0;

    func_02003094(M2C_FIELD(((arg0 * 0x14) + (s32) &data_0208aec0), u16 *, 6));
    temp_r0 = M2C_FIELD(((arg0 * 0xBC) + (s32) &data_0229bf28), void **, 0xB8);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, M2C_UNK(**)(s32), 8)(arg0);
        return;
    }
    do {

    } while (func_0206ee90(arg0) != 0);
}
