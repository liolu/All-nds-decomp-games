/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02038388();                         /* extern */
M2C_UNK func_020cae84();                            /* extern */
extern M2C_UNK data_020eabec;
extern M2C_UNK data_ov001_0221e6a4;

void *func_020cbf60(void *arg0) {
    func_020cae84();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020eabec;
    func_02038388(arg0 + 0x110);
    M2C_FIELD(arg0, s32 *, 0x108)  = 0;
    M2C_FIELD(arg0, s32 *, 0x10C)  = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov001_0221e6a4;
    M2C_FIELD(arg0, s32 *, 0x264)  = 0;
    return arg0;
}
