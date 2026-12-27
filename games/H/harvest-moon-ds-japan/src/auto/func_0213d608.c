/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0213d4fc();                      /* extern */
M2C_UNK func_02146340();                     /* extern */
M2C_UNK func_02146358();                          /* extern */

void func_0213d608(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x2C) == 2) {
        func_02146340(M2C_FIELD(arg0, u8 *, 0x3C), 0xFFFFFD2D);
    }
    func_02146358(M2C_FIELD(arg0, u8 *, 0x3C));
    func_0213d4fc(arg0);
}
