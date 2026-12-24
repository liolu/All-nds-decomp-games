/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001960();        /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c44();                   /* extern */
M2C_UNK func_02001c54();        /* extern */
s32 func_020a15a0();            /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a1bd0(); /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a2b90(); /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_020b400c();        /* extern */
M2C_UNK func_ov103_02228e84();           /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov103_0222db64;

void func_ov103_02228df0(void *arg0) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp14[3];
    s32 sp10[1];
    s32 spC[1];
    s32 sp4[2];

    if (M2C_FIELD(arg0, u8 *, 0x24) != 0) {
        func_02001c44(sp2C);
        func_020a3818(sp20, &data_ov103_0222db64);
        func_02001c54(sp2C, sp20);
        func_020a6cf8(sp14, &data_021ec67c);
        func_02001970(spC, 0x3000);
        func_020a2b90(sp10, sp14, spC);
        func_02001960(sp2C, sp10);
        if (func_020a15a0(sp2C, &data_ov103_0222db64) != 0) {
            func_02001960(sp2C, &data_ov103_0222db64);
        }
        func_020b400c(sp4, &data_021ec67c);
        func_020a1bd0(func_020a1988(0), sp2C, sp4, M2C_FIELD(arg0, s32 *, 0x28), 0);
        func_020a2660(sp4);
        func_ov103_02228e84(arg0, M2C_FIELD(arg0, s32 *, 0x28));
    }
}
