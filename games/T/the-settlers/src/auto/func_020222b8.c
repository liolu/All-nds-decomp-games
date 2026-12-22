#include "m2c.h"

M2C_UNK func_0201555c();             /* extern */

void func_020222b8(void *arg0, void *arg1, M2C_UNK arg2) {
    func_0201555c(arg0, arg2);
    M2C_FIELD(arg0, s16 *, 0) =
        (s16) (M2C_FIELD(arg0, s16 *, 0) + (M2C_FIELD(M2C_FIELD(arg1, void **, 0x44), s16 *, 0x20) + 1));
    M2C_FIELD(arg0, s16 *, 2) = (s16) (M2C_FIELD(arg0, s16 *, 2) + 1);
    M2C_FIELD(arg0, s16 *, 4) =
        (s16) (M2C_FIELD(arg0, s16 *, 4) - (M2C_FIELD(M2C_FIELD(arg1, void **, 0x48), s16 *, 0x20) +
                                            M2C_FIELD(M2C_FIELD(arg1, void **, 0x44), s16 *, 0x20) + 2));
    M2C_FIELD(arg0, s16 *, 6) = (s16) M2C_FIELD(M2C_FIELD(arg1, void **, 0x5C), s16 *, 0x22);
}
