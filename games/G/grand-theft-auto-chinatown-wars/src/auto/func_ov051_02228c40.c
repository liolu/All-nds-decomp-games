/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a6b2c();              /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a7e60(); /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020aa8d0();              /* extern */
M2C_UNK func_020af480();          /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov051_0222df00;

void func_ov051_02228c40(s32 arg0) {
    s32 sp18[3];
    s32 sp10[2];

    func_020a8364(&data_021ec7a8, 0x4E2, 0, 0xD2, 0, 1, 1, 1);
    func_020a6b2c(sp10, arg0 + 0x2318);
    func_020a7e60(sp18, &data_021ec7a8, sp10, 4, 1);
    func_020aa8d0(arg0 + 0x2338, sp18);
    func_020aa800(sp18);
    func_020a6bcc(sp10);
    func_020af480(arg0, *(PAIR8 *) (&data_ov051_0222df00));
}
