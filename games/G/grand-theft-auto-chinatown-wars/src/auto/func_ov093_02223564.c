/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a4e98(); /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020ab1b0();        /* extern */
M2C_UNK func_020ae15c();              /* extern */
M2C_UNK func_020ae17c();                   /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_ov093_02223650();                      /* extern */
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov000_02217fe0;
extern M2C_UNK data_ov093_0222a570;
extern M2C_UNK data_ov093_0222a578;

void func_ov093_02223564(void *arg0) {
    s32 sp4[2];
    u32 temp_r0;

    func_020af454();
    func_020a8454(&data_021ec7a8);
    func_020ae17c(&data_021ec67c);
    if (M2C_FIELD(arg0, u32 *, 0x8C) == 0) {
        M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + 1);
        func_020af480(arg0, *(PAIR8 *) (&data_ov093_0222a578));
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x368) != 0) {
        func_ov093_02223650();
    }
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x8C);
    switch (temp_r0) {
        case 1:
        case 2:
            func_020ae15c(&data_021ec67c, 1);
            break;
        case 3:
        case 4:
            func_020ae15c(&data_021ec67c, 2);
            break;
        case 5:
            func_020ae15c(&data_021ec67c, 3);
            break;
    }
    if (M2C_FIELD(arg0, u32 *, 0x8C) == 5) {
        func_020a4e98(&data_ov000_02217fe0, 0x4C2, 1, 0xF423F, 1);
    } else {
        func_020a4e98(&data_ov000_02217fe0, 0x4C1, 1, 0xF0, 1);
    }
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov093_0222a570));
    func_020ab1b0(&data_021ebfe3, sp4);
    func_02002a58(sp4);
}
