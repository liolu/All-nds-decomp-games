/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0200fea4();   /* extern */
M2C_UNK func_0207ead0();                            /* extern */
M2C_UNK func_0207eaf4();                     /* extern */
extern M2C_UNK data_020e16c0;
extern M2C_UNK func_0207d394;

s32 func_0207d3f4(void) {
    func_0207eaf4(3);
    if (func_0200fea4(&data_020e16c0, &func_0207d394, 2) == 2) {
        return 1;
    }
    func_0207ead0();
    func_0207eaf4(0xA);
    return 0;
}
