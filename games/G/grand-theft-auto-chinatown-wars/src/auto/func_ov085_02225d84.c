/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a17e8(); /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020af750(); /* extern */
M2C_UNK func_020af7b8();       /* extern */
M2C_UNK func_020af7e4();            /* extern */
M2C_UNK func_ov085_022257a0(); /* extern */
extern M2C_UNK data_ov085_02229038;
extern M2C_UNK data_ov085_02229044;

void func_ov085_02225d84(void *arg0) {
    s32 sp18[3];
    s32 spC[3];

    func_020a3818(spC, &data_ov085_02229044);
    func_020a3818(sp18, &data_ov085_02229038);
    func_ov085_022257a0(arg0 + 0x54, sp18, spC);
    func_020a17e8(arg0 + 0x54, 0, 0, 1, 0, 0);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, 0);
    func_020af7e4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x16);
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x4D2, 7, 1, 0, 1);
}
