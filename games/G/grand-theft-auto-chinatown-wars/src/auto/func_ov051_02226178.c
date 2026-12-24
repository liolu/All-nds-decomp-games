/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a2290();                  /* extern */
M2C_UNK func_020a2990();        /* extern */
M2C_UNK func_020a2998();   /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a6cf8();              /* extern */
M2C_UNK func_020a7514();              /* extern */
M2C_UNK func_020ac7d0();               /* extern */
M2C_UNK func_020af454();                         /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov051_0222dbb8;
extern M2C_UNK data_ov051_0222e240;

void func_ov051_02226178(s32 arg0) {
    s32 sp20[3];
    s32 sp14[3];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];

    func_020a6cf8(sp14, arg0 + 0x54);
    func_020a2998(sp20, sp14, arg0 + 0x74);
    func_020a2990(sp10, sp20);
    if (func_020a2290(sp10, 3) != 0) {
        func_020af454(arg0);
        func_020a6b2c(sp8, &data_021ec67c);
        func_020a7514(arg0 + 0x54, sp8);
        func_020a6bcc(sp8);
        func_020ac7d0(arg0 + 0x54, 0x100000, 0);
        func_020af480(arg0, *(PAIR8 *) (&data_ov051_0222e240));
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov051_0222dbb8));
    func_020b61e8(&data_021ebfe2, 0xA, sp0);
    func_02002a58(sp0);
}
