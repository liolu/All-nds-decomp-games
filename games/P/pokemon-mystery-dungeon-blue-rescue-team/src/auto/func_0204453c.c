/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02043c34();                            /* extern */
M2C_UNK func_020443f8();                            /* extern */
extern void *data_020e05bc;

void func_0204453c(s32 arg0) {
    M2C_FIELD(data_020e05bc, s32 *, 4) = arg0;
    func_020443f8();
    func_02043c34();
}
