#include "m2c.h"

M2C_UNK func_02002f00();                     /* extern */
M2C_UNK func_02002fd0();                     /* extern */
M2C_UNK func_020137f0();                         /* extern */
M2C_UNK func_0201430c();                         /* extern */
extern s32 data_020a8324;

void func_020146b0(void) {
    func_02002f00(8);
    func_020137f0(data_020a8324 + 0x1DC8);
    func_020137f0(data_020a8324 + 0x1E64);
    func_0201430c(data_020a8324);
    func_0201430c(data_020a8324 + 0x70);
    func_02002fd0(8);
}
