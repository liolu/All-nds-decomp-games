/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a841c();                   /* extern */
M2C_UNK func_020a854c(); /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020c0458();              /* extern */
M2C_UNK func_ov098_02228130();        /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov000_02217fe0;
extern M2C_UNK data_ov098_0222e238;

void func_ov098_02228214(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x1BE4) = 2;
    M2C_FIELD(arg0, s8 *, 0x1BEB)  = 1;
    func_020a854c(&data_021ec7a8, 0x4CD, 0, 0xD2, 0, 1);
    func_020a841c(&data_021ec7a8);
    func_ov098_02228130(&data_ov000_02217fe0, 1);
    func_020c0458(&data_021ebfe9, 0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov098_0222e238));
}
