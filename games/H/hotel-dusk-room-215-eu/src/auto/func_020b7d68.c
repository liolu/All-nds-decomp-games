/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020085d0(); /* extern */
extern M2C_UNK data_0210021c;
extern M2C_UNK data_02100cf8;

s32 func_020b7d68(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 4) = func_020085d0(&data_02100cf8, &data_0210021c, 0, 1);
    return 1;
}
