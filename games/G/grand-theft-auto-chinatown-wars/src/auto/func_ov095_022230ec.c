/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2e2c();                    /* extern */
M2C_UNK func_020a84e4(); /* extern */
s32 func_020aac74();                             /* extern */
M2C_UNK func_020aadbc();         /* extern */
M2C_UNK func_020ab69c();                   /* extern */
M2C_UNK func_020abb44();              /* extern */
M2C_UNK func_020b45f0();                   /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov095_02223208();                /* extern */
M2C_UNK func_ov095_022232c4();                /* extern */
M2C_UNK func_ov095_0222335c();                /* extern */
M2C_UNK func_ov095_022233f4();                /* extern */
M2C_UNK func_ov095_02223468();     /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov095_02228f00;
extern M2C_UNK data_ov095_02228f08;
extern M2C_UNK data_ov095_02228f10;
extern M2C_UNK data_ov095_02228f18;

void func_ov095_022230ec(void *arg0) {
    s32 sp28[1];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    u32 temp_r0;

    func_020a2e2c(1, 0);
    func_020abb44(&data_021ebfe3, 1);
    func_020ab69c(&data_021ebfe3);
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x40);
    switch (temp_r0) {
        case 0:
            func_ov095_02223208(arg0);
            break;
        case 1:
            func_ov095_022232c4(arg0);
            break;
        case 2:
            func_ov095_0222335c(arg0);
            break;
        case 3:
            func_ov095_022233f4(arg0);
            break;
    }
    func_020a84e4(sp28, &data_021ec7a8, 0x25, 0xF8, 0xB8, 3);
    func_ov095_02223468(arg0 + 0x1D8, sp28);
    func_020b45f0(sp28);
    if (M2C_FIELD(arg0, u32 *, 0x40) == 0) {
        func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov095_02228f18));
        func_020b61e8(&data_021ebfe2, 0xD2, sp20);
        func_02002a58(sp20);
    } else {
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov095_02228f10));
        func_020b61e8(&data_021ebfe2, 0x96, sp18);
        func_02002a58(sp18);
    }
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov095_02228f08));
    func_020aadbc(func_020aac74(0), 0x26, sp10);
    func_02002a58(sp10);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov095_02228f00));
    func_020aadbc(func_020aac74(0), 0x20, sp8);
    func_02002a58(sp8);
}
