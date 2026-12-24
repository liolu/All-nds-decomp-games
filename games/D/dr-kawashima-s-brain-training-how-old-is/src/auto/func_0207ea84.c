/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0200fd38();            /* extern */
M2C_UNK func_0207ead0();                            /* extern */
M2C_UNK func_0207eaf4();                     /* extern */
extern M2C_UNK data_020e06e0;
extern M2C_UNK func_0207ea08;

s32 func_0207ea84(void) {
    func_0207eaf4(3);
    if (func_0200fd38(&func_0207ea08, &data_020e06e0) == 2) {
        return 1;
    }
    func_0207ead0();
    func_0207eaf4(9);
    return 0;
}
