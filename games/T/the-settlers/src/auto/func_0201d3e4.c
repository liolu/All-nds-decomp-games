#include "m2c.h"

M2C_UNK func_02001b94();    /* extern */
M2C_UNK func_02001bfc();    /* extern */

void func_0201d3e4(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0xC);
    switch (temp_r1) {                              /* irregular */
        case 0:
            func_02001bfc(arg0 + 0x1C, 0, 0xC000);
            return;
        case 1:
            func_02001b94(arg0 + 0x1C, 0, 0xC000);
            return;
    }
}
