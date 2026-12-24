/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
s32 func_020a6c54();                  /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020aca90();         /* extern */
M2C_UNK func_020b400c();        /* extern */
s32 func_020b7be4();                             /* extern */
M2C_UNK func_020b88f0();               /* extern */
M2C_UNK func_ov107_02221920();                   /* extern */
M2C_UNK func_ov107_02227c50();        /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov107_0222c698;

void func_ov107_02227c60(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    func_020abcc4(sp10, &data_021ec67c);
    temp_r5 = func_020a6c54(sp10, arg0 + 0x1C);
    func_02016c74(sp10);
    if ((temp_r5 == 0) && (func_020b7be4(arg0 + 0x1C) < 0xC0)) {
        func_020b88f0(arg0 + 0x1C, 1, 0);
        func_020b400c(sp8, &data_021ec67c);
        func_020aca90(arg0 + 0x24, sp8, 0x100000);
        func_020a2660(sp8);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov107_0222c698));
        func_ov107_02227c50(arg0 + 0x2C, sp0);
        func_02002a58(sp0);
        func_ov107_02221920(arg0 + 0x2C);
    }
}
