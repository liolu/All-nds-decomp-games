#include "m2c.h"

s32 func_02001138();                /* extern */
M2C_UNK func_02016850();  /* extern */
M2C_UNK func_020169d4(); /* extern */
M2C_UNK func_02016dc0();                            /* extern */
extern s32 data_020a8348;

void func_02016470(void) {
    data_020a8348 = func_02001138(0x2EC, 0);
    func_02016dc0();
    func_02016850(data_020a8348 + 0xBC, 0x06860000, 0x06890000, 0x80);
    func_020169d4(data_020a8348 + 0xCC, data_020a8348 + 0xBC, 0x06890000, 0, 0x2000);
}
