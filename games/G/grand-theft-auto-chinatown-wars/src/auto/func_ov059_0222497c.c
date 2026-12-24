/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a7514();              /* extern */
M2C_UNK func_020ac7d0();               /* extern */
M2C_UNK func_020ad194();                         /* extern */
M2C_UNK func_020af480();          /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov059_022299c0;

void func_ov059_0222497c(s32 arg0) {
    s32 sp0[2];

    func_020ad194(arg0 + 0x300);
    func_020ac7d0(arg0 + 0x300, 0x100000, 0);
    func_020a6b2c(sp0, &data_021ec67c);
    func_020a7514(arg0 + 0x300, sp0);
    func_020a6bcc(sp0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov059_022299c0));
}
