/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a1ef8();    /* extern */
M2C_UNK func_020a2a28();                   /* extern */
M2C_UNK func_020a2e2c();                    /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a6e68(); /* extern */
M2C_UNK func_020a7298();              /* extern */
M2C_UNK func_020abd84();   /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b785c();              /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov040_02221f70;

void func_ov040_02221a68(void *arg0) {
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp14[2];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];

    func_020a2e2c(0, 0);
    func_020a6b2c(sp14, &data_021ec67c);
    func_020a1ef8(func_020a1988(0), 4, sp14, 1);
    func_020a6bcc(sp14);
    func_020a7298(&data_021ec67c, 0);
    func_02002008(sp8, 0);
    func_02002008(spC, 0xA);
    func_02002008(sp10, 0);
    func_02001c34(sp1C, sp10, spC, sp8);
    func_020a6e68(sp28, &data_021ec67c, sp1C);
    func_020abd84(&data_021ec67c, sp28, 1);
    func_020a2a28(sp0);
    func_020b785c(arg0 + 0x1C, sp0);
    func_02016c74(sp0);
    M2C_FIELD(arg0, s8 *, 0x34) = 0;
    func_020af480(arg0, *(PAIR8 *) (&data_ov040_02221f70));
}
