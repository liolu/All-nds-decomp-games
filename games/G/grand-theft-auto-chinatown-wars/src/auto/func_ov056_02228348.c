/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020a854c(); /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_ov056_02228314();                   /* extern */
M2C_UNK func_ov056_022283b4();        /* extern */
M2C_UNK func_ov056_022283b8();                   /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov000_02217e78;
extern M2C_UNK data_ov056_0222b798;

void func_ov056_02228348(s32 arg0) {
    func_020a854c(&data_021ec7a8, 0x4C3, 0, 0xD2, 0, 1);
    func_020a8364(&data_021ec7a8, 0x4C9, 0, 0xC8, 0, 1, 1, 1);
    func_ov056_022283b4(&data_ov000_02217e78, 0);
    func_ov056_022283b8(arg0 + 0x1354);
    func_ov056_02228314(arg0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov056_0222b798));
}
