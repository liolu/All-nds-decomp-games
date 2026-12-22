/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02012cbc();                            /* extern */

void func_0207d6cc(void *arg0) {
    if (M2C_FIELD(arg0, s8 *, 0x21) != 1) {
        return;
    }
    if (arg0 == NULL) {
        return;
    }
    func_02012cbc();
}
