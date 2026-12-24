/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0200fb14();                       /* extern */
M2C_UNK func_0207ead0();                            /* extern */
extern M2C_UNK func_0207e068;

s32 func_0207e0fc(void) {
    if (func_0200fb14(&func_0207e068) == 2) {
        return 1;
    }
    func_0207ead0();
    return 0;
}
