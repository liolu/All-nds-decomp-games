/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0201c420();                      /* extern */
M2C_UNK func_02020f74();                      /* extern */
M2C_UNK func_02020fb4();                            /* extern */
extern M2C_UNK data_02071760;

void *func_02029298(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02071760;
    if (M2C_FIELD(arg0, s32 *, 0x44) != 0) {
        func_02020fb4();
        M2C_FIELD(arg0, s32 *, 0x44) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x48) != 0) {
        func_02020fb4();
        M2C_FIELD(arg0, s32 *, 0x48) = 0;
    }
    func_0201c420(arg0 + 0x10);
    func_0201c420(arg0 + 4);
    func_02020f74(arg0);
    return arg0;
}
