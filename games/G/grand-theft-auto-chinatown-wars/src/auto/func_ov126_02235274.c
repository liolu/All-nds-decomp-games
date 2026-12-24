/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02004b54();                        /* extern */
s32 func_02004b6c();                                /* extern */
M2C_UNK func_02018438();             /* extern */
M2C_UNK func_0201a038();       /* extern */
void *func_0201a6b8();                              /* extern */
M2C_UNK func_0201b06c();     /* extern */
M2C_UNK func_020515b8(); /* extern */
M2C_UNK func_0209d44c();                            /* extern */
s32 func_0209d598();                                /* extern */
M2C_UNK func_0209d5cc();              /* extern */
M2C_UNK func_0209d6ac();    /* extern */
s32 *func_020b3514();                 /* extern */
extern M2C_UNK data_02178100;
extern M2C_UNK data_02178a20;
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021ebff0;
extern M2C_UNK data_ov126_02235348;

void func_ov126_02235274(void *arg0) {
    s32 sp28[21];
    s32 sp8[8];
    s32 *temp_r4;

    temp_r4 = func_020b3514(&data_021ebff0, M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x84));
    func_02018438(sp8, 0xD);
    (*(s32 **) sp8)           = &data_ov126_02235348;
    M2C_FIELD(sp8, s16 *, 8)  = 0x20;
    M2C_FIELD(sp8, s32 *, 16) = *temp_r4;
    if (M2C_FIELD(func_0201a6b8(), u8 *, 0x10) != 0) {
        func_0201b06c(func_0201a6b8(), sp8, 0);
    } else if ((M2C_FIELD(&data_02178100, u8 *, 4) != 0) && (M2C_FIELD(&data_02178a20, u8 *, 0xE) != 0)) {
        func_0201a038(&data_02178100, sp8);
    }
    func_0209d6ac(sp28, func_02004b54(func_02004b6c(), 0x1CD), 0xFFFF, 0);
    func_0209d44c();
    func_0209d5cc(func_0209d598(), sp28);
    func_020515b8(&data_021e1a3c, 1, 0, 0, 0, 0);
}
