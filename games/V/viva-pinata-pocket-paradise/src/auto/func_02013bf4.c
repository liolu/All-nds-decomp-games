/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff9028();            /* extern */
M2C_UNK func_0201ba50();                      /* extern */
s32 func_02021338();                             /* extern */
s32 func_02021c64();                             /* extern */
extern s32 data_020c2e34;

void func_02013bf4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x244) = func_02021c64(M2C_FIELD(arg0, s32 *, 0x130));
    func_0201ba50(arg0);
    M2C_FIELD(arg0, s16 *, 0x4FA) = 0;
    M2C_FIELD(arg0, s16 *, 0x502) = 0;
    M2C_FIELD(arg0, s32 *, 0x46C) = 0;
    M2C_FIELD(arg0, s32 *, 0x478) = 0;
    M2C_FIELD(arg0, s32 *, 0x470) = 0;
    M2C_FIELD(arg0, s32 *, 0x474) = 0;
    M2C_FIELD(arg0, s32 *, 0x478) = 0;
    M2C_FIELD(arg0, s32 *, 0x47C) = 0;
    M2C_FIELD(arg0, s32 *, 0x480) = 0;
    M2C_FIELD(arg0, s32 *, 0x484) = 0;
    M2C_FIELD(arg0, s32 *, 0x4D8) = 0;
    M2C_FIELD(arg0, s32 *, 0x4DC) = 0;
    if ((func_02021338(M2C_FIELD(arg0, s32 *, 0x130)) != 0) || (data_020c2e34 == 0x14)) {
        func_01ff9028(arg0, 6, 1);
    }
}
