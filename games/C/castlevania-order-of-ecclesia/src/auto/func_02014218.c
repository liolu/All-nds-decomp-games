#include "m2c.h"

s32 func_02007dd0();                                /* extern */
M2C_UNK func_02007de4();                         /* extern */
M2C_UNK func_0200820c();                            /* extern */
M2C_UNK func_02014184();                            /* extern */
extern M2C_UNK data_020ff0a0;

void func_02014218(void) {
    s32 temp_r4;

    temp_r4 = func_02007dd0();
    if (M2C_FIELD(M2C_FIELD(&data_020ff0a0, void **, 0xC), s32 *, 0x1320) == 0) {
        func_0200820c();
    }
    func_02014184();
    func_02007de4(temp_r4);
}
