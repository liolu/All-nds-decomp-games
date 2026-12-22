/* compiler: dsi/1.1 -O4,s */
#include "m2c.h"

M2C_UNK func_01ffb644();    /* extern */
M2C_UNK func_02025f68(); /* extern */
M2C_UNK func_020b39f4(); /* extern */
M2C_UNK func_020b3a80();                      /* extern */
M2C_UNK func_020b3ac8();                      /* extern */
M2C_UNK func_020be3ac();            /* extern */
extern M2C_UNK data_020eab70;
extern s32 data_02109eb0;
extern M2C_UNK func_020b3a6c;
extern M2C_UNK func_020b8c5c;

void *func_020b393c(void *arg0) {
    func_020b39f4(arg0, 0, -1, 0x80000000);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020eab70;
    M2C_FIELD(arg0, s8 *, 0x30)    = 0;
    func_020b3ac8(arg0 + 0x38);
    func_02025f68(arg0 + 0x4C0, 6, 0x10, &func_020b3a6c, &func_020b8c5c);
    func_020b3a80(arg0 + 0x520);
    M2C_FIELD(arg0, s32 *, 0x54C) = -1;
    M2C_FIELD(arg0, s8 *, 0x550)  = 0;
    M2C_FIELD(arg0, s32 *, 0x554) = 0;
    M2C_FIELD(arg0, s8 *, 0x558)  = 0;
    func_020be3ac(0, 0);
    data_02109eb0 = 0;
    func_01ffb644(arg0 + 0x364, 0, 0x90);
    func_01ffb644(arg0 + 0x430, 0, 0x90);
    return arg0;
}
