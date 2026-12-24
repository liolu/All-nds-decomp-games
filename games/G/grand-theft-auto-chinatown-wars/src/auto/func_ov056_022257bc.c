/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6d30();    /* extern */
M2C_UNK func_020a71f4();                    /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020abb44();              /* extern */
M2C_UNK func_020abdb8();              /* extern */
M2C_UNK func_020abe24(); /* extern */
M2C_UNK func_020adae0();              /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b40d4();                    /* extern */
M2C_UNK func_020b8618();                    /* extern */
M2C_UNK func_020bf4f0();   /* extern */
M2C_UNK func_ov056_02225888();                   /* extern */
M2C_UNK func_ov056_022258fc();                   /* extern */
M2C_UNK func_ov056_02225950();                   /* extern */
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov056_0222b110;
extern M2C_UNK data_ov056_0222b164;
extern M2C_UNK data_ov056_0222b1ac;
extern M2C_UNK data_ov056_0222b970;

void func_ov056_022257bc(s32 arg0) {
    s32 sp18[3];
    s32 spC[3];
    s32 sp0[3];

    if (func_020a74d8(arg0 + 0x267C) != 0) {
        func_020b8618(arg0 + 0x267C, 1);
        func_020a3818(sp18, &data_ov056_0222b164);
        func_020a6d30(arg0 + 0x267C, sp18, 0, 0);
        func_020b40d4(arg0 + 0x267C, 0x5A);
        func_020a71f4(arg0 + 0x267C, 1);
    }
    func_020abb44(&data_021ebfe3, 1);
    func_020adae0(&data_021ec67c, 0);
    func_020a3818(spC, &data_ov056_0222b110);
    func_020abe24(&data_021ec67c, spC, 1, 1);
    func_020abdb8(&data_021ec67c, 0x5A);
    func_ov056_02225888(arg0);
    func_ov056_022258fc(arg0 + 0x1354);
    func_ov056_02225950(arg0);
    func_020a3818(sp0, &data_ov056_0222b1ac);
    func_020bf4f0(&data_021ebfe9, sp0, 0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov056_0222b970));
}
