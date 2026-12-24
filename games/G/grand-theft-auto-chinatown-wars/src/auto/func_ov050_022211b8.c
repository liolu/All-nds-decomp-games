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
M2C_UNK func_020a3a94(); /* extern */
M2C_UNK func_020abdb8();              /* extern */
s32 func_020af6c4();          /* extern */
M2C_UNK func_020af750(); /* extern */
M2C_UNK func_020af7a4(); /* extern */
M2C_UNK func_020af7b8();       /* extern */
M2C_UNK func_020af7d8();            /* extern */
M2C_UNK func_020b1c70();         /* extern */
M2C_UNK func_020b44bc();              /* extern */
M2C_UNK func_020b44dc();              /* extern */
M2C_UNK func_ov050_0222113c();                      /* extern */
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov050_0222b118;
extern M2C_UNK data_ov050_0222b1a0;
extern M2C_UNK data_ov050_0222bc58;

void func_ov050_022211b8(void *arg0) {
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    func_ov050_0222113c();
    M2C_FIELD(arg0, s32 *, 0x68) = func_020af6c4(arg0, &data_ov050_0222bc58, 0x46);
    func_020a3a94(sp1C, arg0, *(PAIR8 *) (&data_ov050_0222b118));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x68), 0x1B, sp1C);
    func_02002a58(sp1C);
    func_020a3a94(sp14, arg0, *(PAIR8 *) (&data_ov050_0222b1a0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x68), 0x1C, sp14);
    func_02002a58(sp14);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x68), 0, 0);
    func_020abdb8(&data_021ec67c, 0x87);
    func_020a239c(func_020a1988(0), 0);
    func_020b44bc(&data_021ebfe8, 6);
    func_020b44dc(&data_021ebfe8, 0x7F);
    func_020af7d8(arg0, M2C_FIELD(arg0, s32 *, 0x68), 0x31);
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x68), -1, 7, 1, 0, 1);
    func_020a2a3c(spC, 0, 0);
    func_020b1c70(spC, 0xF, 1);
    func_02002a58(spC);
}
