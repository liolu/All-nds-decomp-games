/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004634();                      /* extern */
extern void *data_02158170;

void *func_02015e48(void *arg0) {
    void *var_r0;
    void *var_r1;

    var_r1 = data_02158170;
    if (var_r1 == arg0) {
        data_02158170 = M2C_FIELD(var_r1, void **, 4);
    } else {
        var_r0 = M2C_FIELD(var_r1, void **, 4);
        if (var_r0 != NULL) {
        loop_3:
            if (var_r0 == arg0) {
                M2C_FIELD(var_r1, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 4);
            } else {
                var_r1 = var_r0;
                var_r0 = M2C_FIELD(var_r0, void **, 4);
                if (var_r0 != NULL) {
                    goto loop_3;
                }
            }
        }
    }
    func_02004634(arg0);
    return arg0;
}
