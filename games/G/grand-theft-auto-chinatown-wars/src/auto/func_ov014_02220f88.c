/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a690c();                 /* extern */
M2C_UNK func_020a719c();                 /* extern */
M2C_UNK func_020a7600(); /* extern */
M2C_UNK func_ov014_02220d84();                /* extern */
s32 func_ov014_02221010();                 /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov014_02227cb0;
extern M2C_UNK data_ov014_0222802c;

void func_ov014_02220f88(void *arg0) {
    s32 sp8[1];
    s32 sp0[2];

    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov014_02227cb0));
    func_02001970(sp8, 0x50000);
    func_020a7600(arg0 + 0x20, &data_021ec67c, sp8, sp0);
    func_02002a58(sp0);
    if (M2C_FIELD(arg0, u8 *, 0x35) != 0) {
        if (func_ov014_02221010(&data_ov014_0222802c) != 0) {
            func_020a690c(arg0 + 0x20, 0x7F);
            func_020a719c(arg0 + 0x20, 1);
            return;
        }
        func_020a719c(arg0 + 0x20, 0);
        func_020a690c(arg0 + 0x20, 0x7F);
        func_ov014_02220d84(arg0);
    }
}
