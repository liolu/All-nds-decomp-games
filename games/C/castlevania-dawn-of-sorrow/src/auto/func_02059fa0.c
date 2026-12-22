/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02056f88();                      /* extern */
M2C_UNK func_0205a210();                      /* extern */
M2C_UNK func_0205fe84();                   /* extern */
M2C_UNK func_0205fef4();                   /* extern */
extern M2C_UNK data_02199a64;

void func_02059fa0(s32 arg0, s32 arg1, void *arg2) {
    if (arg0 != M2C_FIELD(arg2, s32 *, 0x128)) {
        return;
    }
    func_0205fef4(&data_02199a64);
    func_0205a210(arg2);
    M2C_FIELD(arg2, s32 *, 0x128) = 0;
    M2C_FIELD(arg2, s32 *, 0x12C) = 0;
    M2C_FIELD(arg2, s8 *, 0x120)  = 0;
    if ((s32) M2C_FIELD(arg2, s32 *, 0x11C) > 0) {
        func_02056f88(arg2);
        M2C_FIELD(arg2, s32 *, 0x11C) = 0;
    }
    func_0205fe84(&data_02199a64);
}
