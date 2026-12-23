/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020082c4();                                /* extern */
M2C_UNK func_02012cf4();                    /* extern */
M2C_UNK func_0210c310();                         /* extern */
M2C_UNK func_0210c590();                    /* extern */
M2C_UNK func_0210c598();                         /* extern */
M2C_UNK func_0210c650();                         /* extern */
M2C_UNK func_0210c6ec();                         /* extern */
M2C_UNK func_0210c758();                         /* extern */
M2C_UNK func_0210c854();                         /* extern */
M2C_UNK func_0210c964();                         /* extern */
M2C_UNK func_0210c9c0();                         /* extern */
M2C_UNK func_0210ca04();                         /* extern */
M2C_UNK func_0210ca54();                         /* extern */
M2C_UNK func_0210cc24();                            /* extern */
M2C_UNK func_0210cc34();                            /* extern */
M2C_UNK func_0210cc44();                            /* extern */
M2C_UNK func_0210cc64();                            /* extern */
M2C_UNK func_0210cc84();                            /* extern */
M2C_UNK func_0210cc94();                            /* extern */
M2C_UNK func_0210cca4();                            /* extern */
M2C_UNK func_0210ccb4();                            /* extern */
M2C_UNK func_0210ccc4();                            /* extern */
M2C_UNK func_0210cce4();                            /* extern */
M2C_UNK func_0210cd90();                            /* extern */
M2C_UNK func_0210cdc0();                            /* extern */
extern M2C_UNK data_0213e318;

void func_020082e8(void *arg0) {
    s32 temp_r0;

    M2C_FIELD(&data_0213e318, s32 *, 4)    = (s32) M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(&data_0213e318, s32 *, 8)    = (s32) M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(&data_0213e318, s32 *, 0xC)  = (s32) M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(&data_0213e318, s32 *, 0x10) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(&data_0213e318, s32 *, 0x14) = (s32) M2C_FIELD(arg0, s32 *, 0x10);
    M2C_FIELD(&data_0213e318, s32 *, 0x18) = (s32) M2C_FIELD(arg0, s32 *, 0x14);
    M2C_FIELD(&data_0213e318, s32 *, 0x1C) = (s32) M2C_FIELD(arg0, s32 *, 0x18);
    M2C_FIELD(&data_0213e318, s32 *, 0x20) = (s32) M2C_FIELD(arg0, s32 *, 0x1C);
    M2C_FIELD(&data_0213e318, s32 *, 0x24) = (s32) M2C_FIELD(arg0, s32 *, 0x20);
    M2C_FIELD(&data_0213e318, s32 *, 0x28) = (s32) M2C_FIELD(arg0, s32 *, 0x24);
    M2C_FIELD(&data_0213e318, s32 *, 0x2C) = (s32) M2C_FIELD(arg0, s32 *, 0x28);
    func_0210cc24();
    func_0210cc34();
    func_0210cc44();
    func_0210cc64();
    func_0210cca4();
    func_0210ccb4();
    func_0210ccc4();
    func_0210cce4();
    func_0210cc84();
    func_0210cc94();
    temp_r0 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r0 != 0) {
        func_0210c590(temp_r0, M2C_FIELD(arg0, s32 *, 0));
    } else {
        func_0210c310(M2C_FIELD(arg0, s32 *, 0));
    }
    func_0210c598(M2C_FIELD(arg0, s32 *, 8));
    func_0210c650(M2C_FIELD(arg0, s32 *, 0xC));
    func_0210c6ec(M2C_FIELD(arg0, s32 *, 0x10));
    func_0210c964(M2C_FIELD(arg0, s32 *, 0x14));
    func_0210c9c0(M2C_FIELD(arg0, s32 *, 0x18));
    func_0210ca04(M2C_FIELD(arg0, s32 *, 0x1C));
    func_0210ca54(M2C_FIELD(arg0, s32 *, 0x20));
    func_0210c758(M2C_FIELD(arg0, s32 *, 0x24));
    func_0210c854(M2C_FIELD(arg0, s32 *, 0x28));
    func_0210cd90();
    func_02012cf4(func_020082c4(), 0);
    func_0210cdc0();
    func_02012cf4(func_020082c4(), 1);
}
