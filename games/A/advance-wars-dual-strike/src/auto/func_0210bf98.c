/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02109750();                      /* extern */
M2C_UNK func_0210c208();                      /* extern */
M2C_UNK func_02111798();                   /* extern */
M2C_UNK func_02111808();                   /* extern */
extern M2C_UNK data_022d7104;

void func_0210bf98(s32 arg0, s32 arg1, void *arg2) {
    if (arg0 != M2C_FIELD(arg2, s32 *, 0x128)) {
        return;
    }
    func_02111808(&data_022d7104);
    func_0210c208(arg2);
    M2C_FIELD(arg2, s32 *, 0x128) = 0;
    M2C_FIELD(arg2, s32 *, 0x12C) = 0;
    M2C_FIELD(arg2, s8 *, 0x120)  = 0;
    if ((s32) M2C_FIELD(arg2, s32 *, 0x11C) > 0) {
        func_02109750(arg2);
        M2C_FIELD(arg2, s32 *, 0x11C) = 0;
    }
    func_02111798(&data_022d7104);
}
