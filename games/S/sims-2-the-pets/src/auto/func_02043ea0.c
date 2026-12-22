/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0203feb0();                 /* extern */
extern M2C_UNK data_0210848c;

void *func_02043ea0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0210848c;
    func_0203feb0(M2C_FIELD(arg0, s32 *, 4), arg0);
    return arg0;
}
