/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a4e24();                   /* extern */
M2C_UNK func_020ad684();              /* extern */
M2C_UNK func_020ad710();                    /* extern */
M2C_UNK func_020ad9d0();              /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020bd448(); /* extern */
M2C_UNK func_020bde58();         /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov051_0222d798;
extern M2C_UNK data_ov051_0222dee0;

void func_ov051_02228e88(s32 arg0) {
    s32 sp14[3];
    s32 spC[2];

    func_020a3818(sp14, &data_ov051_0222d798);
    func_020bd448(spC, &data_021ebfe9, 7, sp14, 0x22, -1, 0);
    func_020ad684(arg0 + 0x2318, spC);
    func_020a4e24(spC);
    func_020ad710(arg0 + 0x2318, 0);
    func_020bde58(&data_021ebfe9, 0x64, 0);
    func_020ad9d0(&data_021ec67c, 7);
    func_020af480(arg0, *(PAIR8 *) (&data_ov051_0222dee0));
}
