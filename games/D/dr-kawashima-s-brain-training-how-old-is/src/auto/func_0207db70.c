/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02010028();                       /* extern */
M2C_UNK func_0207ead0();                            /* extern */
M2C_UNK func_0207eaf4();                     /* extern */
extern M2C_UNK func_0207db2c;

s32 func_0207db70(void) {
    func_0207eaf4(3);
    if (func_02010028(&func_0207db2c) == 2) {
        return 1;
    }
    func_0207ead0();
    return 0;
}
