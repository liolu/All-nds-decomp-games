/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a3a94(); /* extern */
M2C_UNK func_020af750(); /* extern */
M2C_UNK func_020af7a4(); /* extern */
M2C_UNK func_020af7b8();       /* extern */
M2C_UNK func_020af7d8();            /* extern */
extern M2C_UNK data_ov050_0222b3c8;
extern M2C_UNK data_ov050_0222b6f8;

void func_ov050_02220ecc(void *arg0) {
    s32 sp14[2];
    s32 spC[2];

    func_020a3a94(sp14, arg0, *(PAIR8 *) (&data_ov050_0222b3c8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 0x1B, sp14);
    func_02002a58(sp14);
    func_020a3a94(spC, arg0, *(PAIR8 *) (&data_ov050_0222b6f8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 0x1C, spC);
    func_02002a58(spC);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x38), 0, 0);
    func_020af7d8(arg0, M2C_FIELD(arg0, s32 *, 0x38), 0x31);
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x38), -1, 7, 0, 0, 1);
}
