/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020a854c(); /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020abd84();      /* extern */
M2C_UNK func_020abe58(); /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b7848();           /* extern */
M2C_UNK func_ov056_02226724();                /* extern */
M2C_UNK func_ov056_02226750();                /* extern */
M2C_UNK func_ov056_022267fc();                /* extern */
M2C_UNK func_ov056_02226c58();           /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov056_0222b8a8;

void func_ov056_02226638(void *arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 var_r5;

    func_020a854c(&data_021ec7a8, 0x4C4, 0, 0xD2, 0, 1);
    func_020a8364(&data_021ec7a8, 0x4CC, 0, 0xC8, 0, 1, 1, 1);
    func_020abcc4(sp18, &data_021ec67c);
    if (func_020a74d8(sp18) == 0) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    func_02016c74(sp18);
    if (var_r5 != 0) {
        if (M2C_FIELD(arg0, u8 *, 0x4BD) != 0) {
            if (func_020a74d8(arg0 + 0x267C) != 0) {
                func_020b7848(sp10, arg0 + 0x267C);
                func_020abe58(&data_021ec67c, sp10, 0, 0);
                func_02016c74(sp10);
            }
        } else {
            func_020abd84(&data_021ec67c, arg0 + 0x2668, 1);
        }
    }
    func_ov056_02226724(arg0);
    func_ov056_02226750(arg0 + 0x131C);
    func_ov056_022267fc(arg0);
    func_ov056_02226c58(arg0 + 0x1354, 1);
    M2C_FIELD(arg0, s8 *, 0x4B7) = 1;
    func_020af480(arg0, *(PAIR8 *) (&data_ov056_0222b8a8));
}
