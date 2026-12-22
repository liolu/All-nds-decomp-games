/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0211bdf0();                       /* extern */
extern s32 data_022cae3c;
extern M2C_UNK func_0207b928;

s32 func_0207b8ec(void) {
    if (func_0211bdf0(&func_0207b928) != 2) {
        data_022cae3c = 1;
        return 0;
    }
    return 1;
}
