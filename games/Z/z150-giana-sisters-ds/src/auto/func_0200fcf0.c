/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0200ef20();                          /* extern */
M2C_UNK func_0200ef30();                      /* extern */
M2C_UNK func_02010d58();                    /* extern */
M2C_UNK func_02012140();                            /* extern */
s32 func_0203d67c();                          /* extern */
M2C_UNK func_020419d8();               /* extern */
M2C_UNK func_0204ddec();                    /* extern */
s32 func_ov001_02083d2c();                   /* extern */
s32 func_ov001_02083da0();            /* extern */
M2C_UNK func_ov001_02083dbc();               /* extern */

void func_0200fcf0(void *arg0) {
    s32 sp0;
    s32 temp_r4;
    void **temp_r0;

    if (func_ov001_02083da0(M2C_FIELD(arg0, void ***, 0xA4), &sp0) != 0) {
        temp_r4 = func_0200ef20(M2C_FIELD(arg0, void **, 0x10));
        func_02010d58(temp_r4, func_ov001_02083d2c(M2C_FIELD(arg0, void ***, 0xA4)));
        M2C_FIELD(arg0, s8 *, 0xA8) = 0;
        switch (sp0) {                              /* irregular */
            case 1:
                func_ov001_02083dbc(M2C_FIELD(arg0, void ***, 0xA4));
                temp_r0 = M2C_FIELD(arg0, void ***, 0xA4);
                M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32, s32), 0x34)(temp_r0, 0, 1);
                func_0204ddec(M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s32 *, 0x3C), -1);
                func_020419d8(func_0203d67c(M2C_FIELD(arg0, void **, 0x10)), 0, 0);
                return;
            case 2:
                func_0200ef30(M2C_FIELD(arg0, void **, 0x10));
                func_02012140();
                func_0204ddec(M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s32 *, 0x3C), -1);
                func_020419d8(func_0203d67c(M2C_FIELD(arg0, void **, 0x10)), 0, 0);
                break;
        }
    }
}
