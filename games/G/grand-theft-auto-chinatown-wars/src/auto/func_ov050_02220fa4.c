/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2e2c();                    /* extern */
M2C_UNK func_020a3a94(); /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020af7a4(); /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov050_0222b3d8;
extern M2C_UNK data_ov050_0222b3e0;
extern M2C_UNK data_ov050_0222b710;
extern M2C_UNK data_ov050_0222b718;
extern M2C_UNK data_ov050_0222b720;

void func_ov050_02220fa4(void *arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_020a2e2c(1, 0);
    func_020a8454(&data_021ec7a8);
    func_020a3a94(sp18, arg0, *(PAIR8 *) (&data_ov050_0222b710));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1B, sp18);
    func_02002a58(sp18);
    func_020a3a94(sp10, arg0, *(PAIR8 *) (&data_ov050_0222b3d8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1C, sp10);
    func_02002a58(sp10);
    func_020a3a94(sp8, arg0, *(PAIR8 *) (&data_ov050_0222b718));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, sp8);
    func_02002a58(sp8);
    func_020a3a94(sp0, arg0, *(PAIR8 *) (&data_ov050_0222b720));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 1, sp0);
    func_02002a58(sp0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov050_0222b3e0));
}
