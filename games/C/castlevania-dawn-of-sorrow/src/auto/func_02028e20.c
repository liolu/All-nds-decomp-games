/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0200b154();                     /* extern */
M2C_UNK func_0200b668();                     /* extern */
M2C_UNK func_02020ee0();                            /* extern */
M2C_UNK func_02025fe0();                            /* extern */
M2C_UNK func_0202788c();                            /* extern */
M2C_UNK func_020416a8();                            /* extern */
M2C_UNK func_02042b14();                      /* extern */

void func_02028e20(void *arg0) {
    func_0202788c();
    func_0200b154(0);
    func_0200b668(0);
    if (M2C_FIELD(arg0, u8 *, 0x6A) != 0) {
        func_020416a8();
    }
    if (M2C_FIELD(arg0, s8 *, 0x1E) != 0) {
        func_02020ee0();
    }
    func_02042b14(arg0);
    func_02025fe0();
}
