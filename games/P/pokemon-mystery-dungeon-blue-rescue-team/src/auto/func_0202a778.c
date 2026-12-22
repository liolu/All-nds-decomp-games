/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

s32 func_02003788();                                /* extern */
s32 func_02008608();                                /* extern */
s32 func_02008998();                                /* extern */
s32 func_02009298();                                /* extern */
s32 func_0200cb1c();                                /* extern */
s32 func_0200ceb8();                                /* extern */
s32 func_0200d978();                                /* extern */
s32 func_0200d984();                                /* extern */
s32 func_0200d990();                                /* extern */
s32 func_0200d99c();                                /* extern */
s32 func_0200fce8();                                /* extern */
s32 func_02010ed8();                                /* extern */
s32 func_02011810();                                /* extern */
extern s32 data_020ddf84;
extern s32 data_020decf8;
extern s32 data_020ded00;
extern s32 data_020ded04;
extern s32 data_020ded14;
extern s32 data_020df6e4;
extern s32 data_020df6e8;
extern s32 data_020df6ec;
extern s32 data_020df6f0;
extern s32 data_020df6f4;
extern s32 data_020df6f8;
extern s32 data_020df6fc;
extern s32 data_020df700;
extern void *data_020e0490;

void func_0202a778(void *arg0) {
    data_020e0490 = arg0;
    if (arg0 != NULL) {
        data_020decf8 = M2C_FIELD(arg0, s32 *, 0);
        data_020ddf84 = M2C_FIELD(arg0, s32 *, 4);
        data_020df6ec = M2C_FIELD(arg0, s32 *, 8);
        data_020df6f0 = M2C_FIELD(arg0, s32 *, 0xC);
        data_020df6e8 = M2C_FIELD(arg0, s32 *, 0x10);
        data_020df6f4 = M2C_FIELD(arg0, s32 *, 0x14);
        data_020df6f8 = M2C_FIELD(arg0, s32 *, 0x18);
        data_020ded00 = M2C_FIELD(arg0, s32 *, 0x1C);
        data_020df6fc = M2C_FIELD(arg0, s32 *, 0x20);
        data_020df700 = M2C_FIELD(arg0, s32 *, 0x24);
        data_020ded04 = M2C_FIELD(arg0, s32 *, 0x28);
        data_020ded14 = M2C_FIELD(arg0, s32 *, 0x2C);
        data_020df6e4 = M2C_FIELD(arg0, s32 *, 0x30);
        return;
    }
    data_020decf8 = func_02008608();
    data_020ddf84 = func_02003788();
    data_020df6ec = func_0200d99c();
    data_020df6f0 = func_0200d990();
    data_020df6e8 = func_0200d984();
    data_020df6f4 = func_0200d978();
    data_020df6f8 = func_0200fce8();
    data_020ded00 = func_02008998();
    data_020df6fc = func_02010ed8();
    data_020df700 = func_02011810();
    data_020ded04 = func_02009298();
    data_020ded14 = func_0200cb1c();
    data_020df6e4 = func_0200ceb8();
}
