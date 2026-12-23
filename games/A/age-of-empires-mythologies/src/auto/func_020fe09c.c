/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020fe0c8();                      /* extern */
M2C_UNK func_020fe128();                      /* extern */
M2C_UNK func_020fedd0();                      /* extern */
extern void *data_021519b8;

void func_020fe09c(void *arg0) {
    void *var_r4;

    var_r4 = arg0;
    if (var_r4 == NULL) {
        var_r4 = data_021519b8;
    }
    if (M2C_FIELD(var_r4, s32 *, 0xBC) != 0) {
        func_020fe128(var_r4);
    }
    func_020fe0c8(var_r4);
    func_020fedd0(var_r4);
}
