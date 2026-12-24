/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02010a6c();                            /* extern */
M2C_UNK func_02019e5c();                            /* extern */
M2C_UNK func_0201abb4();                            /* extern */
M2C_UNK func_02029900();                            /* extern */
M2C_UNK func_020a6a9c();                            /* extern */

void func_02012458(void) {
    func_02019e5c();
    func_020a6a9c();
    func_02029900();
    func_0201abb4();
    func_02010a6c();
    *(s32 *) 0x04000540 = 1;
}
