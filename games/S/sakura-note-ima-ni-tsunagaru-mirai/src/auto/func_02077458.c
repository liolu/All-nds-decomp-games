#include "m2c.h"

M2C_UNK func_02054e44();          /* extern */
M2C_UNK func_02077000();                      /* extern */
extern M2C_UNK data_021c1518;

void func_02077458(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x70) != 0) {
        func_02054e44(&data_021c1518, 0);
        M2C_FIELD(arg0, s32 *, 0x70) = 0;
    }
    func_02077000(arg0);
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
}
