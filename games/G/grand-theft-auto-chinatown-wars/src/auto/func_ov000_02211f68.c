/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_020aa740();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov000_02211fa4();                /* extern */
extern M2C_UNK data_ov000_02217698;

void *func_ov000_02211f68(void *arg0) {
    func_020af2dc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov000_02217698;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0;
    func_020aa740(arg0 + 0x20);
    func_02001c44(arg0 + 0x2C);
    func_02001c44(arg0 + 0x44);
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    func_ov000_02211fa4(arg0 + 0x68);
    return arg0;
}
