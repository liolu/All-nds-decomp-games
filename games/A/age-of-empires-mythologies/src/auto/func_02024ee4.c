/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020208cc();                 /* extern */
extern M2C_UNK data_0213bbcc;

void func_02024ee4(void *arg0, void *arg1) {
    void *temp_r2;
    void *temp_r4;

    temp_r2                        = arg0 + 4;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0213bbcc;
    temp_r4                        = temp_r2 + 4;
    M2C_FIELD(arg0, s32 *, 4)      = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(temp_r2, s32 *, 4)   = (s32) M2C_FIELD(arg1, s32 *, 4);
    func_020208cc(temp_r4 + 4, arg1 + 8);
    M2C_FIELD(temp_r4, s32 *, 0x10) = (s32) M2C_FIELD(arg1, s32 *, 0x14);
    M2C_FIELD(temp_r4, s32 *, 0x14) = (s32) M2C_FIELD(arg1, s32 *, 0x18);
}
