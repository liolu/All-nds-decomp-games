/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_020179b0();            /* extern */
M2C_UNK func_020d58e8();                            /* extern */
s16 func_020d5b2c();                         /* extern */
extern M2C_UNK data_02184748;

void func_020d5844(M2C_UNK arg0) {
    void *temp_r4;

    func_020d58e8();
    temp_r4                         = func_020179b0(&data_02184748, 0);
    M2C_FIELD(temp_r4, s16 *, 0x20) = func_020d5b2c(arg0);
}
