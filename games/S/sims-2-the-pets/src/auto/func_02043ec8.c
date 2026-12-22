/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0203ffcc();                 /* extern */
extern M2C_UNK data_0210848c;

void *func_02043ec8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0210848c;
    M2C_FIELD(arg0, s32 *, 4)      = arg1;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = (s32) (M2C_FIELD(arg0, s32 *, 8) | 1);
    func_0203ffcc(M2C_FIELD(arg0, s32 *, 4), arg0);
    return arg0;
}
