/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov007_020be874();              /* extern */
extern M2C_UNK data_020bcc00;

void func_ov007_020beda8(void *arg0) {
    func_ov007_020be874(M2C_FIELD(&data_020bcc00, s32 *, 0xA60), M2C_FIELD(arg0, s32 *, 0x10));
    M2C_FIELD(arg0, s32 *, 8)   = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
}
