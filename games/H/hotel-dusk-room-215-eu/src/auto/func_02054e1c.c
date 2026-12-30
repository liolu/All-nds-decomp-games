#include "m2c.h"

s32 func_020096d0();                       /* extern */
s32 func_02009884();            /* extern */
M2C_UNK func_0204c770();                      /* extern */
M2C_UNK func_0204cc38();                      /* extern */
extern M2C_UNK data_020f6660;
extern M2C_UNK data_02100d20;
extern M2C_UNK data_02100d3a;
extern M2C_UNK data_0210ab98;

void func_02054e1c(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x14) = 1;
    if ((func_020096d0(&data_02100d20) != 0) ||
        ((M2C_FIELD(&data_0210ab98, u8 *, 0x84) != 0) && (func_02009884(&data_02100d3a, &data_020f6660) != 0))) {
        func_0204cc38(arg0 + 0x150);
    }
    func_0204c770(arg0 + 0x150);
}
