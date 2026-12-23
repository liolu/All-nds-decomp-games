/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206ab7c();                      /* extern */
M2C_UNK func_0206f310();                      /* extern */
M2C_UNK func_0207435c();                         /* extern */
extern M2C_UNK data_020a4768;

void *func_0202fea0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a4768;
    func_0207435c(M2C_FIELD(arg0, s32 *, 4));
    func_0206f310(arg0);
    func_0206ab7c(arg0);
    return arg0;
}
