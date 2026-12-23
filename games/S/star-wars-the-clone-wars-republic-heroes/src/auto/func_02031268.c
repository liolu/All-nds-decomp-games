/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02021950();                      /* extern */

void func_02031268(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x10) != 0) {
        func_02021950(arg0 + 0x14);
    }
}
