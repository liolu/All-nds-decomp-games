/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02056d2c();                      /* extern */
M2C_UNK func_0205a170();                      /* extern */
M2C_UNK func_0205fe84();                   /* extern */
M2C_UNK func_0205fef4();                   /* extern */
M2C_UNK func_02065030();                      /* extern */
extern M2C_UNK data_02199a64;

void func_0205a210(void *arg0) {
    func_0205fef4(&data_02199a64);
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x10C) << 0x1E) >> 0x1F) != 0) {
        func_02056d2c(arg0);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x10C) << 0x1F) >> 0x1F) != 0) {
        func_02065030(arg0 + 0x5C);
    }
    func_0205a170(arg0);
    func_0205fe84(&data_02199a64);
}
