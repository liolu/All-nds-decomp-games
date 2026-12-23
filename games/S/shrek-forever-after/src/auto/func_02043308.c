/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203cc68();           /* extern */
M2C_UNK func_0203ccf8();           /* extern */
extern M2C_UNK data_02145d70;
extern M2C_UNK data_02145d7c;

void func_02043308(void *arg0) {
    s32 *temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 **, 0);
    if (temp_r1 != NULL) {
        *temp_r1                   = 0;
        M2C_FIELD(arg0, s32 **, 0) = NULL;
    }
    func_0203ccf8(M2C_FIELD(arg0, M2C_UNK **, 4), arg0);
    M2C_FIELD(arg0, M2C_UNK **, 4) = NULL;
    func_0203ccf8(&data_02145d7c, arg0);
    func_0203cc68(&data_02145d70, arg0);
    M2C_FIELD(arg0, s8 *, 0x28) = 0;
}
