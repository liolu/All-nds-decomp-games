/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016cbc();                    /* extern */
M2C_UNK func_020a2e2c();                    /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a3a94(); /* extern */
s32 func_020a6f30();                          /* extern */
s32 func_020a74d8();                          /* extern */
M2C_UNK func_020a8444();                   /* extern */
s32 func_020af6c4();          /* extern */
M2C_UNK func_020af750(); /* extern */
M2C_UNK func_020af7a4(); /* extern */
M2C_UNK func_020af7b8();       /* extern */
s32 func_020b780c();                             /* extern */
M2C_UNK func_020b785c();                    /* extern */
M2C_UNK func_020b7d30();                 /* extern */
M2C_UNK func_020b7f50(); /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov104_0222b720;
extern M2C_UNK data_ov104_0222bfe0;
extern M2C_UNK data_ov104_0222bfe8;
extern M2C_UNK data_ov104_0222c0bc;

void func_ov104_02226c34(void *arg0, s32 arg1, s32 arg2) {
    s32 sp24[3];
    s32 sp1C[2];
    s32 sp14[2];
    s32 sp10[1];
    s32 spC[1];

    func_020a2e2c(1, 0);
    func_020a8444(&data_021ec7a8);
    func_020b785c(arg0 + 0x34, arg1);
    func_02016cbc(arg0 + 0x3C, arg2);
    M2C_FIELD(arg0, s32 *, 0x44) = func_020af6c4(arg0, &data_ov104_0222c0bc, 0);
    func_020a3a94(sp1C, arg0, *(PAIR8 *) (&data_ov104_0222bfe8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x44), 0x1B, sp1C);
    func_02002a58(sp1C);
    func_020a3a94(sp14, arg0, *(PAIR8 *) (&data_ov104_0222bfe0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x44), 0x1C, sp14);
    func_02002a58(sp14);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x44), 0, 0);
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x44), 0x4C1, 7, 1, 0, 1);
    if ((func_020a74d8(arg0 + 0x34) != 0) && (func_020a6f30(arg0 + 0x34) != 0)) {
        func_020b7d30(arg0 + 0x34, func_020b780c(0x28));
        func_02002008(spC, 1);
        func_02002008(sp10, 0x28);
        func_020a3818(sp24, &data_ov104_0222b720);
        func_020b7f50(arg0 + 0x34, sp24, 0, 0, 0x21, sp10, spC);
    }
}
