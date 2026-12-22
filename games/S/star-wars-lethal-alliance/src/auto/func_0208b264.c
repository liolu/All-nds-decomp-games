#include "m2c.h"

M2C_UNK func_02075c78();                         /* extern */

void func_0208b264(void *arg0, s8 arg1) {
    func_02075c78(arg0 + 0xC);
    M2C_FIELD(arg0, s8 *, 8) = arg1;
}
