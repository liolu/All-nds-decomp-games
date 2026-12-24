/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80e0();               /* extern */
M2C_UNK func_02001870();                      /* extern */
extern M2C_UNK data_0215a30c;
extern M2C_UNK data_02162674;

void *func_020af39c(void *arg0) {
    void *temp_r1;

    func_01ff80e0(M2C_FIELD(arg0, s32 **, 0x14), arg0 + 0x14);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02162674;
    temp_r1                        = M2C_FIELD(arg0, void **, 8);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, void **, 0xC)                     = (void *) M2C_FIELD(arg0, void **, 0xC);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void **, 8) = (void *) M2C_FIELD(arg0, void **, 8);
        M2C_FIELD(arg0, void **, 8)                          = NULL;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215a30c;
    *M2C_FIELD(arg0, s32 **, 4)    = 0;
    func_01ff80e0(M2C_FIELD(arg0, s32 **, 4), arg0 + 4);
    func_02001870(arg0);
    return arg0;
}
