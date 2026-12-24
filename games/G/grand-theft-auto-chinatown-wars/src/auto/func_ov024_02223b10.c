/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a53fc();                      /* extern */
s32 func_020a6f30();                       /* extern */
M2C_UNK func_020a7004(); /* extern */
M2C_UNK func_020a82cc(); /* extern */
M2C_UNK func_020ad57c();              /* extern */
M2C_UNK func_020adaa8();         /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov024_0222311c();           /* extern */
M2C_UNK func_ov024_02223130();                /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov024_02226438;

void func_ov024_02223b10(void *arg0) {
    s32 sp18[2];
    s32 temp_r1;
    s32 temp_r3;

    M2C_FIELD(arg0, s8 *, 0x4B0) = 1;
    func_020a53fc(arg0 + 0x10C);
    temp_r3 = M2C_FIELD(arg0, s32 *, 0x78);
    if (temp_r3 > 1) {
        func_ov024_0222311c(arg0 + 0x60, M2C_FIELD(arg0, s32 *, 0x88) * temp_r3);
        temp_r1 = M2C_FIELD(arg0, s32 *, 0x78);
        if (temp_r1 > (s32) M2C_FIELD(arg0, s32 *, 0x70)) {
            M2C_FIELD(arg0, s32 *, 0x70) = temp_r1;
        }
    }
    func_ov024_02223130(arg0 + 0x60);
    if (func_020a6f30(&data_021ec67c) != 0) {
        func_020adaa8(&data_021ec67c, 1, 1);
        func_020ad57c(&data_021ec67c, 1);
        func_020a7004(&data_021ec67c, 1, 1, 1, 1, 1, 1, 0, 0, 0);
    }
    func_020a82cc(&data_021ec7a8, 0x4DB, 1, 0x50, 1, 1);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov024_02226438));
    func_020b61e8(&data_021ebfe2, 0x5A, sp18);
    func_02002a58(sp18);
}
