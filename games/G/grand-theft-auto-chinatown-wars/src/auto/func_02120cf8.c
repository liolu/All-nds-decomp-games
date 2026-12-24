/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02120d24();                      /* extern */
M2C_UNK func_02120d84();                      /* extern */
M2C_UNK func_02121a2c();                      /* extern */
extern void *data_0216f468;

void func_02120cf8(void *arg0) {
    void *var_r4;

    var_r4 = arg0;
    if (var_r4 == NULL) {
        var_r4 = data_0216f468;
    }
    if (M2C_FIELD(var_r4, s32 *, 0xBC) != 0) {
        func_02120d84(var_r4);
    }
    func_02120d24(var_r4);
    func_02121a2c(var_r4);
}
