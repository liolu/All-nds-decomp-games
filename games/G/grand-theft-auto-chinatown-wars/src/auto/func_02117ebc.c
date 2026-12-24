/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02110c08();       /* extern */
s32 func_02111550();                             /* extern */
M2C_UNK func_0211b8f8();          /* extern */
extern M2C_UNK data_0216e570;
extern M2C_UNK data_0216e584;
extern M2C_UNK func_02117eb0;

s32 func_02117ebc(M2C_UNK arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp0[2];

    if (arg2 == 0) {
        func_0211b8f8(arg0, &data_0216e570);
        return 2;
    }
    if (arg3 == 0) {
        func_0211b8f8(arg0, &data_0216e584);
        return 2;
    }
    (*(s32 *) sp0)           = func_02111550(arg2);
    M2C_FIELD(sp0, s32 *, 4) = func_02111550(arg3);
    func_02110c08(arg1, sp0, &func_02117eb0);
    return 0;
}
