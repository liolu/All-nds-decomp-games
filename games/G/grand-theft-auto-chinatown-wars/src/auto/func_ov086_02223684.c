/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a7004(); /* extern */
M2C_UNK func_020a719c();              /* extern */
M2C_UNK func_020abd84();   /* extern */
M2C_UNK func_020abdb8();              /* extern */
M2C_UNK func_020af750(); /* extern */
M2C_UNK func_020af7b8();       /* extern */
M2C_UNK func_020af7e4();            /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov086_02229a4c;

void func_ov086_02223684(void *arg0) {
    s32 sp18[3];

    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x54), 0, 0);
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x54), 0x4C1, 7, 1, 0, 1);
    func_020af7e4(arg0, M2C_FIELD(arg0, s32 *, 0x54), 0x1A);
    func_020a7004(arg0 + 0x34, 1, 1, 1, 1, 1, 1, 1, 1, 0);
    func_020a719c(arg0 + 0x34, 1);
    func_020a719c(&data_021ec67c, 1);
    func_020a3818(sp18, &data_ov086_02229a4c);
    func_020abd84(&data_021ec67c, sp18, 1);
    func_020abdb8(&data_021ec67c, 0x10E);
}
