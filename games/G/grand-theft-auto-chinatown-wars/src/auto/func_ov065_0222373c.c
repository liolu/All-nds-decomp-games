/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a2290();                  /* extern */
M2C_UNK func_020a2990();        /* extern */
M2C_UNK func_020a2998(); /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af480();          /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov065_022257a4;
extern M2C_UNK data_ov065_02225a50;

void func_ov065_0222373c(s32 arg0) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp14[3];
    s32 sp10[1];

    func_020af454();
    func_020a3818(sp14, &data_ov065_022257a4);
    func_020a6cf8(sp20, &data_021ec67c);
    func_020a2998(sp2C, sp20, sp14);
    func_020a2990(sp10, sp2C);
    if (func_020a2290(sp10, 0x32) != 0) {
        func_020a8364(&data_021ec7a8, 0x4CA, 0, 0xD2, 0, 1, 1, 1);
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov065_02225a50));
}
