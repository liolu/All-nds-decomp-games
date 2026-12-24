/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_02023ba8(...);
void func_02024ddc(s8 **arg0) {
    u8 temp_r1;
    s8 *temp_r0;
    s8 *var_r4;

    var_r4 = (s8 *) (*arg0);
    if ((var_r4 != NULL) && (var_r4 != NULL)) {
        do {
            temp_r0 = (s8 *) (var_r4);
            temp_r1 = (u8) (M2C_FIELD(temp_r0, u8 *, 0xA));
            var_r4  = (s8 *) (M2C_FIELD(var_r4, s8 **, 0x10));
            if (temp_r1 != 0) {
                func_02023ba8((s32) temp_r0);
            }
        } while (var_r4 != NULL);
    }
}
}
