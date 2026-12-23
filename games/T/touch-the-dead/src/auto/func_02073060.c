/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206e5dc();         /* extern */
M2C_UNK func_02072fcc();          /* extern */
extern M2C_UNK data_020ad6a4;

s32 func_02073060(void *arg0) {
    s32 sp0;

    func_02072fcc(arg0, &sp0, 4);
    if (sp0 < 0) {
        func_0206e5dc(M2C_FIELD(arg0, s32 *, 0), &data_020ad6a4, M2C_FIELD(arg0, s32 *, 0x10));
    }
    return sp0;
}
