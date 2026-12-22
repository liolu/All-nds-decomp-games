/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_021094f4();                      /* extern */
M2C_UNK func_0210c168();                      /* extern */
M2C_UNK func_02111798();                   /* extern */
M2C_UNK func_02111808();                   /* extern */
M2C_UNK func_02115f70();                      /* extern */
extern M2C_UNK data_022d7104;

void func_0210c208(void *arg0) {
    func_02111808(&data_022d7104);
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x10C) << 0x1E) >> 0x1F) != 0) {
        func_021094f4(arg0);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x10C) << 0x1F) >> 0x1F) != 0) {
        func_02115f70(arg0 + 0x5C);
    }
    func_0210c168(arg0);
    func_02111798(&data_022d7104);
}
