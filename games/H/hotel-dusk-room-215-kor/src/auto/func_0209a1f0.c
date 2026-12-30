#include "m2c.h"

s32 func_02004ec8();                         /* extern */
M2C_UNK func_02004f38();                         /* extern */
M2C_UNK func_020ce2a4();               /* extern */

void func_0209a1f0(s32 arg0) {
    s32 temp_r0;
    s32 saved_136c;
    s32 saved_1368;
    s32 saved_1374;
    s32 saved_1370;

    temp_r0 = func_02004ec8(0x5E0);
    func_020ce2a4(temp_r0, arg0 + 0x14CC, 0x5E0);
    saved_1368 = M2C_FIELD(arg0, s32 *, 0x1368);
    saved_136c = M2C_FIELD(arg0, s32 *, 0x136c);
    saved_1370 = M2C_FIELD(arg0, s32 *, 0x1370);
    saved_1374 = M2C_FIELD(arg0, s32 *, 0x1374);
    func_020ce2a4(arg0, arg0 + 0x1AAC, 0x1AAC);
    M2C_FIELD(arg0, s32 *, 0x1368) = saved_1368;
    M2C_FIELD(arg0, s32 *, 0x136c) = saved_136c;
    M2C_FIELD(arg0, s32 *, 0x1370) = saved_1370;
    M2C_FIELD(arg0, s32 *, 0x1374) = saved_1374;
    func_020ce2a4(arg0 + 0x14CC, temp_r0, 0x5E0);
    func_02004f38(temp_r0);
}
