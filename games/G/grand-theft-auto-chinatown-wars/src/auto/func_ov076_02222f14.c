/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2e2c();                    /* extern */
M2C_UNK func_020a3a94(); /* extern */
M2C_UNK func_020af480();       /* extern */
s32 func_020af6c4();          /* extern */
M2C_UNK func_020af7a4(); /* extern */
M2C_UNK func_ov076_0222305c();                /* extern */
extern M2C_UNK data_ov076_02226fc8;
extern M2C_UNK data_ov076_02226fd0;
extern M2C_UNK data_ov076_02226fd8;
extern M2C_UNK data_ov076_02226fe0;
extern M2C_UNK data_ov076_02226fe8;
extern M2C_UNK data_ov076_02226ff0;
extern M2C_UNK data_ov076_02226ff8;
extern M2C_UNK data_ov076_02227000;
extern M2C_UNK data_ov076_02227008;
extern M2C_UNK data_ov076_022271bc;

void func_ov076_02222f14(void *arg0) {
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_020a2e2c(0, 0);
    M2C_FIELD(arg0, s32 *, 0x34) = func_020af6c4(arg0, &data_ov076_022271bc, 0);
    func_020a3a94(sp38, arg0, *(PAIR8 *) (&data_ov076_02227008));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, sp38);
    func_02002a58(sp38);
    func_020a3a94(sp30, arg0, *(PAIR8 *) (&data_ov076_02227000));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 1, sp30);
    func_02002a58(sp30);
    func_020a3a94(sp28, arg0, *(PAIR8 *) (&data_ov076_02226ff8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 2, sp28);
    func_02002a58(sp28);
    func_020a3a94(sp20, arg0, *(PAIR8 *) (&data_ov076_02226ff0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 3, sp20);
    func_02002a58(sp20);
    func_020a3a94(sp18, arg0, *(PAIR8 *) (&data_ov076_02226fe8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 4, sp18);
    func_02002a58(sp18);
    func_020a3a94(sp10, arg0, *(PAIR8 *) (&data_ov076_02226fe0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 5, sp10);
    func_02002a58(sp10);
    func_020a3a94(sp8, arg0, *(PAIR8 *) (&data_ov076_02226fd8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1B, sp8);
    func_02002a58(sp8);
    func_020a3a94(sp0, arg0, *(PAIR8 *) (&data_ov076_02226fd0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1C, sp0);
    func_02002a58(sp0);
    func_ov076_0222305c(arg0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov076_02226fc8));
}
