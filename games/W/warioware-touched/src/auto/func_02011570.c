/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02011ce0();           /* extern */
extern M2C_UNK data_02118d70;

void func_02011570(void *arg0) {
    func_02011ce0(&data_02118d70, arg0);
    M2C_FIELD(arg0, s8 *, 0x27) = 1;
}
