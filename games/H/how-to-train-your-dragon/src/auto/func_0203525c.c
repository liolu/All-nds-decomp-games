/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0203056c();           /* extern */
M2C_UNK func_020305fc();           /* extern */
extern M2C_UNK data_021089c8;
extern M2C_UNK data_021089d4;

void func_0203525c(void *arg0) {
    s32 *temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 **, 0);
    if (temp_r1 != NULL) {
        *temp_r1                   = 0;
        M2C_FIELD(arg0, s32 **, 0) = NULL;
    }
    func_020305fc(M2C_FIELD(arg0, M2C_UNK **, 4), arg0);
    M2C_FIELD(arg0, M2C_UNK **, 4) = NULL;
    func_020305fc(&data_021089d4, arg0);
    func_0203056c(&data_021089c8, arg0);
    M2C_FIELD(arg0, s8 *, 0x28) = 0;
}
