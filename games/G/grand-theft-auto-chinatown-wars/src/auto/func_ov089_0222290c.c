/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a7674(); /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov089_0222a110;

void func_ov089_0222290c(s32 arg0) {
    s32 sp8[1];
    s32 sp0[2];

    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov089_0222a110));
    func_02001970(sp8, 0x2D000);
    func_020a7674(&data_021ec67c, arg0 + 0x24, sp8, sp0);
    func_02002a58(sp0);
}
