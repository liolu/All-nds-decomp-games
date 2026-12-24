/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a7a64(); /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020a841c();                   /* extern */
M2C_UNK func_020ab69c();                   /* extern */
s32 func_020ab898();                       /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020bf1c0(); /* extern */
M2C_UNK func_ov056_02225bac();                   /* extern */
M2C_UNK func_ov056_02226318();                   /* extern */
M2C_UNK func_ov056_02227e44();                   /* extern */
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ebfe7;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov056_0222b140;
extern M2C_UNK data_ov056_0222b588;
extern M2C_UNK data_ov056_0222b7a8;

void func_ov056_02227d78(s32 arg0) {
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];

    if (func_020ab898(&data_021ebfe3) == 1) {
        func_02002008(sp10, 0);
        func_02002008(sp14, 0);
        func_02002008(sp18, 0);
        func_02001c34(sp1C, sp18, sp14, sp10);
        func_020a3818(sp28, &data_ov056_0222b140);
        func_020a7a64(&data_021ebfe7, sp28, sp1C, 0x12C, 2);
        func_020a841c(&data_021ec7a8);
        func_020ab69c(&data_021ebfe3);
        func_020a8364(&data_021ec7a8, 0x4CA, 0, 0xC8, 0, 1, 1, 1);
        func_020bf1c0(&data_021ebfe9, 1, 0, 1, 1);
        func_ov056_02227e44(arg0);
        func_ov056_02226318(arg0);
        func_ov056_02225bac(arg0);
        func_020af480(arg0, *(PAIR8 *) (&data_ov056_0222b588));
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov056_0222b7a8));
}
