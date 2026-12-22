/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02026f68();             /* extern */
M2C_UNK func_0202e398();             /* extern */
M2C_UNK func_0202fbf8();                      /* extern */
extern M2C_UNK data_0206e720;

void *func_0202e8b4(void *arg0, M2C_UNK arg1) {
    func_0202e398(arg0, 1);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0206e720;
    func_0202fbf8(arg0 + 0x34);
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    func_02026f68(arg0 + 0x20, arg1);
    return arg0;
}
