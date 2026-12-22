/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02000e54();             /* extern */
M2C_UNK func_02001d00();                      /* extern */
M2C_UNK func_02071c3c();             /* extern */

void func_0200da84(void *arg0) {
    u8 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u8 *, 0x105);
    switch (temp_r1) {                              /* irregular */
        case 0:
            func_02000e54(arg0, 7);
            func_02001d00(arg0);
            return;
        case 7:
            func_02071c3c(arg0, 1);
            return;
    }
}
