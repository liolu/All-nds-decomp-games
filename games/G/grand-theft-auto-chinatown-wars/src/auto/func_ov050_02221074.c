/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a239c();                    /* extern */
M2C_UNK func_020a2a3c();         /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a3b24();                    /* extern */
M2C_UNK func_020a7298();              /* extern */
M2C_UNK func_020a7e3c();         /* extern */
M2C_UNK func_020abd84();   /* extern */
M2C_UNK func_020abdb8();              /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b1c70();         /* extern */
M2C_UNK func_020b44cc();                   /* extern */
M2C_UNK func_ov050_0222113c();                /* extern */
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov050_02229fa4;
extern M2C_UNK data_ov050_0222b180;

void func_ov050_02221074(void *arg0) {
    s32 sp8[3];
    s32 sp0[2];

    func_020b44cc(&data_021ebfe8);
    func_020a3818(sp8, &data_ov050_02229fa4);
    func_020abd84(&data_021ec67c, sp8, 1);
    func_020abdb8(&data_021ec67c, 0x5A);
    func_020a7298(&data_021ec67c, 0);
    func_020a239c(func_020a1988(0), 0);
    func_020a3b24(0, 1);
    func_020a7e3c(&data_021ec7a8, 0, 0);
    func_020a7e3c(&data_021ec7a8, 1, 0);
    func_020a7e3c(&data_021ec7a8, 2, 0);
    func_020a239c(func_020a1988(0), 0);
    func_ov050_0222113c(arg0);
    if (M2C_FIELD(arg0, u8 *, 0x38) != 0) {
        func_020a2a3c(sp0, 0, 0);
        func_020b1c70(sp0, 0xF, 1);
        func_02002a58(sp0);
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov050_0222b180));
}
