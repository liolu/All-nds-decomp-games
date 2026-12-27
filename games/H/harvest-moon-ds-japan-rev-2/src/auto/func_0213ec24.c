/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0213bee4();                      /* extern */
M2C_UNK func_0213eb84();                      /* extern */
M2C_UNK func_02142be0();                   /* extern */
M2C_UNK func_02142c50();                   /* extern */
M2C_UNK func_02146cf8();                      /* extern */
extern M2C_UNK data_022bf6e8;

void func_0213ec24(void *arg0) {
    func_02142c50(&data_022bf6e8);
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x10C) << 0x1E) >> 0x1F) != 0) {
        func_0213bee4(arg0);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x10C) << 0x1F) >> 0x1F) != 0) {
        func_02146cf8(arg0 + 0x5C);
    }
    func_0213eb84(arg0);
    func_02142be0(&data_022bf6e8);
}
