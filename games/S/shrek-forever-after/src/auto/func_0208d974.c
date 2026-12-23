/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200871c();                      /* extern */
M2C_UNK func_02010510();                      /* extern */
M2C_UNK func_020db86c(); /* extern */
extern M2C_UNK func_020490cc;

void *func_0208d974(void *arg0) {
    s32 temp_r0;
    void **var_r1;
    void *temp_r0_2;
    void *var_r2;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x50);
    if ((temp_r0 != 0) && (temp_r0 == 1)) {
        var_r1 = M2C_FIELD(arg0, void ***, 0x54);
        if (var_r1 != NULL) {
            var_r2    = *var_r1;
            temp_r0_2 = arg0 + 0x54;
            if (var_r2 != temp_r0_2) {
                do {
                    var_r1 = var_r2 + 4;
                    var_r2 = M2C_FIELD(var_r2, void **, 4);
                } while (var_r2 != temp_r0_2);
            }
            *var_r1 = M2C_FIELD(arg0, void **, 0x58);
        }
    }
    func_020db86c(arg0 + 0x34, 3, 8, &func_020490cc);
    func_02010510(arg0);
    func_0200871c(arg0);
    return arg0;
}
