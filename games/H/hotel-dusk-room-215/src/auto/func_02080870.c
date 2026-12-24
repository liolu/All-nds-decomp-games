#include "m2c.h"

s32 func_020078f0();                       /* extern */
M2C_UNK func_02081568();                      /* extern */
M2C_UNK func_02081aac();                      /* extern */
M2C_UNK func_02082100();                      /* extern */
M2C_UNK func_02094d04();                      /* extern */
extern M2C_UNK data_020fda08;

void func_02080870(void *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 0x19C) == 0) && (M2C_FIELD(arg0, u8 *, 0x1AC) == 0)) {

    } else {
        func_02081568(arg0);
    }
    if ((M2C_FIELD(arg0, u8 *, 0x1BF) == 0) && (M2C_FIELD(arg0, u8 *, 0x1CF) == 0)) {

    } else {
        func_02082100(arg0);
    }
    if (func_020078f0(&data_020fda08) != 0) {
        func_02081aac(arg0);
    }
    func_02094d04(arg0 + 0x4434);
}
