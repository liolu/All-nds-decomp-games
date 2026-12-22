/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02038f48();                   /* extern */
extern s32 data_02107b4c;
extern M2C_UNK data_02107bb8;

M2C_UNK *func_0204af68(void *arg0, s32 arg1) {
    if (!(data_02107b4c & 1)) {
        func_02038f48(&data_02107bb8);
        data_02107b4c |= 1;
    }
    if (arg1 < (s32) M2C_FIELD(arg0, s32 *, 0x6C)) {
        return M2C_FIELD(arg0, s32 *, 0x68) + (arg1 * 0x10);
    }
    return &data_02107bb8;
}
