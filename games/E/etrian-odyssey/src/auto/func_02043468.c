#include "m2c.h"

M2C_UNK func_02016cb4(M2C_UNK);                     /* extern */
M2C_UNK func_02016d2c(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_02044a14();                            /* extern */
s32 func_0205960c(M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *, s32, s32); /* extern */
extern M2C_UNK func_020434dc;
extern M2C_UNK func_02044148;
extern M2C_UNK func_020443e8;
extern M2C_UNK func_02044990;

void func_02043468(void) {
    func_02016d2c(1, 0, 0x1F);
    if (func_0205960c(&func_020434dc, &func_02044148, &func_020443e8, &func_02044990, 0x134, 0) == 0) {
        return;
    }
    func_02044a14();
    func_02016cb4(0);
}
