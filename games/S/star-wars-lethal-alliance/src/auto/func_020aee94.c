/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void *func_020035cc();                  /* extern */
M2C_UNK func_020af188();             /* extern */
extern M2C_UNK data_020e3d7c;
extern s32 data_020ec368;

void *func_020aee94(M2C_UNK arg0) {
    void *temp_r0;

    temp_r0 = func_020035cc(data_020ec368, 0xC);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_020e3d7c;
        M2C_FIELD(temp_r0, s32 *, 4)      = 0;
        M2C_FIELD(temp_r0, s8 *, 8)       = 0;
    }
    func_020af188(temp_r0, arg0);
    return temp_r0;
}
