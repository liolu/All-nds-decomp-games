/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016cbc();                 /* extern */
M2C_UNK func_02016cf0();           /* extern */
M2C_UNK func_020a2e2c();                    /* extern */
M2C_UNK func_020a3a94(); /* extern */
s32 func_020af6c4();          /* extern */
M2C_UNK func_020af750(); /* extern */
M2C_UNK func_020af7a4(); /* extern */
M2C_UNK func_020af7b8();       /* extern */
M2C_UNK func_020b785c();                 /* extern */
extern M2C_UNK data_ov089_0222a240;
extern M2C_UNK data_ov089_0222a248;
extern M2C_UNK data_ov089_0222a258;
extern M2C_UNK data_ov089_0222a260;
extern M2C_UNK data_ov089_0222a270;
extern M2C_UNK data_ov089_0222a2e0;
extern M2C_UNK data_ov089_0222a324;

void func_ov089_02225cc8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    func_02016cf0(arg0, &data_ov089_0222a2e0);
    func_020a2e2c(1, 0);
    M2C_FIELD(arg0, s8 *, 0x38) = 0;
    func_020b785c(arg0 + 0x3C, arg1);
    func_02016cbc(arg0 + 0x44, arg2);
    func_02016cbc(arg0 + 0x4C, arg3);
    func_02016cbc(arg0 + 0x54, arg4);
    M2C_FIELD(arg0, s32 *, 0x34) = func_020af6c4(arg0, &data_ov089_0222a324, 0x2D);
    func_020a3a94(sp2C, arg0, *(PAIR8 *) (&data_ov089_0222a270));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, sp2C);
    func_02002a58(sp2C);
    func_020a3a94(sp24, arg0, *(PAIR8 *) (&data_ov089_0222a260));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 1, sp24);
    func_02002a58(sp24);
    func_020a3a94(sp1C, arg0, *(PAIR8 *) (&data_ov089_0222a258));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1B, sp1C);
    func_02002a58(sp1C);
    func_020a3a94(sp14, arg0, *(PAIR8 *) (&data_ov089_0222a248));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1C, sp14);
    func_02002a58(sp14);
    func_020a3a94(spC, arg0, *(PAIR8 *) (&data_ov089_0222a240));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1D, spC);
    func_02002a58(spC);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, 0);
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x4C1, 7, 1, 0, 1);
}
