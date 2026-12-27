/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov003_0225f650(); /* extern */
extern M2C_UNK data_ov003_022ab13c;
extern M2C_UNK data_ov003_022ab1fc;
extern M2C_UNK data_ov003_022ab208;
extern M2C_UNK data_ov003_022ab23c;
extern M2C_UNK data_ov003_022ab248;

s32 func_ov003_022a0670(M2C_UNK arg0) {
    if (func_ov003_0225f650(arg0, &data_ov003_022ab23c, -1) == -1) {
        return 0;
    }
    if (func_ov003_0225f650(arg0, &data_ov003_022ab248, -1) == -1) {
        return 0;
    }
    if (func_ov003_0225f650(arg0, &data_ov003_022ab208, -1) == -1) {
        return 0;
    }
    if (func_ov003_0225f650(arg0, &data_ov003_022ab1fc, -1) == -1) {
        return 0;
    }
    return func_ov003_0225f650(arg0, &data_ov003_022ab13c, 0);
}
