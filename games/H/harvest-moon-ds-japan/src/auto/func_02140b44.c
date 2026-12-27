/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0213dfb0();                      /* extern */
M2C_UNK func_02140a68();                      /* extern */
M2C_UNK func_02144ab8();                   /* extern */
M2C_UNK func_02144b2c();                   /* extern */
M2C_UNK func_0214889c();                      /* extern */
extern M2C_UNK data_022c122c;

void func_02140b44(void *arg0) {
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x10C) << 0x1F) >> 0x1F) != 0) {
        func_0214889c(arg0 + 0x5C);
    }
    func_02144b2c(&data_022c122c);
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x10C) << 0x1E) >> 0x1F) != 0) {
        func_0213dfb0(arg0);
    }
    func_02140a68(arg0);
    func_02144ab8(&data_022c122c);
}
