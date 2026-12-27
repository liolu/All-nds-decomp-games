/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0213c140();                      /* extern */
M2C_UNK func_0213ec24();                      /* extern */
M2C_UNK func_02142be0();                   /* extern */
M2C_UNK func_02142c50();                   /* extern */
extern M2C_UNK data_022bf6e8;

void func_0213e9b4(s32 arg0, s32 arg1, void *arg2) {
    if (arg0 != M2C_FIELD(arg2, s32 *, 0x128)) {
        return;
    }
    func_02142c50(&data_022bf6e8);
    func_0213ec24(arg2);
    M2C_FIELD(arg2, s32 *, 0x128) = 0;
    M2C_FIELD(arg2, s32 *, 0x12C) = 0;
    M2C_FIELD(arg2, s8 *, 0x120)  = 0;
    if ((s32) M2C_FIELD(arg2, s32 *, 0x11C) > 0) {
        func_0213c140(arg2);
        M2C_FIELD(arg2, s32 *, 0x11C) = 0;
    }
    func_02142be0(&data_022bf6e8);
}
