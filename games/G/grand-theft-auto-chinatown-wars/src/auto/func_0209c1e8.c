/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02004b54();                        /* extern */
s32 func_02004b6c();                                /* extern */
M2C_UNK func_02018438();             /* extern */
M2C_UNK func_0201a038();       /* extern */
void *func_0201a6b8();                              /* extern */
M2C_UNK func_0201b06c();     /* extern */
M2C_UNK func_0201d558();                            /* extern */
u16 *func_0201d770();                               /* extern */
s32 func_02052f40();                       /* extern */
M2C_UNK func_0209d44c();                            /* extern */
s32 func_0209d598();                                /* extern */
M2C_UNK func_0209d5cc();              /* extern */
M2C_UNK func_0209d6ac();    /* extern */
void *func_0209de84();                              /* extern */
extern M2C_UNK data_02161c28;
extern M2C_UNK data_02178100;
extern M2C_UNK data_02178a20;
extern M2C_UNK data_021e1a3c;

void func_0209c1e8(s32 arg0, void *arg1) {
    s32 sp20[21];
    s32 sp0[8];
    u8 temp_r5;

    func_0201d558();
    if (arg0 != *func_0201d770()) {
        temp_r5                                = M2C_FIELD(arg1, u8 *, 0x10);
        M2C_FIELD(func_0209de84(), u8 *, 0xD8) = temp_r5;
        if ((M2C_FIELD(func_0209de84(), u8 *, 0x6C) != 0) && (M2C_FIELD(func_0209de84(), u8 *, 0xD8) != 0)) {
            func_02018438(sp0, 0x11);
            (*(s32 **) sp0)          = &data_02161c28;
            M2C_FIELD(sp0, s16 *, 8) = 0x20;
            if (M2C_FIELD(func_0201a6b8(), u8 *, 0x10) != 0) {
                func_0201b06c(func_0201a6b8(), sp0, 1);
            } else if ((M2C_FIELD(&data_02178100, u8 *, 4) != 0) && (M2C_FIELD(&data_02178a20, u8 *, 0xE) != 0)) {
                func_0201a038(&data_02178100, sp0);
            }
        }
        if ((func_02052f40(&data_021e1a3c) == 1) && (M2C_FIELD(arg1, u8 *, 0x10) != 0)) {
            func_0209d6ac(sp20, func_02004b54(func_02004b6c(), 0x2C8), 0xFFFF, 0);
            func_0209d44c();
            func_0209d5cc(func_0209d598(), sp20);
        }
    }
}
