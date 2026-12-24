/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02016cbc();                 /* extern */
s32 func_020a1590();            /* extern */
s32 func_020a15a0();            /* extern */
M2C_UNK func_020accec();    /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b6230();        /* extern */
M2C_UNK func_020b785c();                 /* extern */
M2C_UNK func_ov089_02228b24();              /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec810;
extern M2C_UNK data_ov089_0222a1b0;

void func_ov089_02228a68(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 sp10[2];
    s32 spC[1];
    s32 sp4[2];
    s32 sp0[1];

    func_020af454();
    func_ov089_02228b24(arg0 + 0x24, arg1);
    M2C_FIELD(arg0, s32 *, 0x2C) = arg2;
    func_020b785c(arg0 + 0x30, arg3);
    func_020b785c(arg0 + 0x38, arg4);
    func_02016cbc(arg0 + 0x40, arg5);
    func_020b6230(sp10, &data_021ec810);
    func_02001970(spC, 0xFFFFF800);
    if (func_020a15a0(sp10, spC) != 0) {
        func_020accec(&data_021ec67c, 0x9D, 0xFD, 0);
    } else {
        func_020b6230(sp4, &data_021ec810);
        func_02001970(sp0, 0x800);
        if (func_020a1590(sp4, sp0) != 0) {
            func_020accec(&data_021ec67c, 0x9D, 0xFC, 0);
        } else {
            func_020accec(&data_021ec67c, 0x9D, 0xFE, 0);
        }
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov089_0222a1b0));
}
