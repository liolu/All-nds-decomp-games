/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02000eb0();             /* extern */
M2C_UNK func_02034754();   /* extern */
M2C_UNK func_0206d84c();             /* extern */
s32 func_020a6d28();                             /* extern */
M2C_UNK func_020a7108();    /* extern */
void *func_020a7148();                         /* extern */
extern M2C_UNK func_02001314;
extern M2C_UNK func_02098c28;

void *func_02098db8(void) {
    s32 sp0;
    void *temp_r0;

    func_02034754(4, 2, 0);
    sp0     = func_020a6d28(0x27E);
    temp_r0 = func_020a7148(&sp0);
    func_0206d84c(temp_r0, 9);
    func_020a7108(temp_r0, 0x80, 0x58);
    func_02000eb0(temp_r0, 1);
    M2C_FIELD(temp_r0, M2C_UNK **, 0x4C) = &func_02098c28;
    M2C_FIELD(temp_r0, M2C_UNK **, 0x5C) = &func_02001314;
    return temp_r0;
}
