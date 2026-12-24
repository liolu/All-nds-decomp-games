/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a6d30();    /* extern */
M2C_UNK func_020a7298();              /* extern */
M2C_UNK func_020a72ac();                    /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7514();        /* extern */
M2C_UNK func_020abd84();   /* extern */
M2C_UNK func_020ad194();                         /* extern */
M2C_UNK func_020b40d4();                    /* extern */
M2C_UNK func_020b8618();                    /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov089_02229144;
extern M2C_UNK data_ov089_022291e0;
extern M2C_UNK data_ov089_0222921c;

void func_ov089_02224354(s32 arg0) {
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp10[3];
    s32 sp8[2];
    s32 sp0[2];

    if (func_020a74d8(arg0 + 0x4C) != 0) {
        func_020ad194(arg0 + 0x4C);
        func_020a72ac(arg0 + 0x4C, 0);
    }
    func_020b8618(arg0 + 0x44, 1);
    func_020a3818(sp28, &data_ov089_0222921c);
    func_020a6d30(arg0 + 0x44, sp28, 1, 0);
    func_020b40d4(arg0 + 0x44, 0xBE);
    func_020ad194(arg0 + 0x3C);
    func_020a3818(sp1C, &data_ov089_02229144);
    func_020abd84(arg0 + 0x3C, sp1C, 1);
    func_020a6b2c(sp8, &data_021ec67c);
    func_020a7514(arg0 + 0x3C, sp8);
    func_020a6bcc(sp8);
    func_020a7298(&data_021ec67c, 1);
    func_020a3818(sp10, &data_ov089_022291e0);
    func_020abd84(&data_021ec67c, sp10, 1);
    func_020a6b2c(sp0, arg0 + 0x44);
    func_020a7514(&data_021ec67c, sp0);
    func_020a6bcc(sp0);
}
