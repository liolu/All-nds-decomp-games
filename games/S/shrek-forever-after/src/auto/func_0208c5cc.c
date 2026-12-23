/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_02146cb8;

void func_0208c5cc(u8 *arg0) {
    u8 var_r2;

    if (M2C_FIELD(&data_02146cb8, void **, 4) != NULL) {
        var_r2 = 1;
        if ((*arg0 ^ 1) == 0) {
            var_r2 = 0;
        }
        *arg0                                                     = var_r2;
        M2C_FIELD(M2C_FIELD(&data_02146cb8, void **, 4), s8 *, 1) = 1;
    }
}
