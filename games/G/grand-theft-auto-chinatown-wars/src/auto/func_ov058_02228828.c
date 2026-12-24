/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016cbc();                    /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b400c();              /* extern */
M2C_UNK func_ov058_02228888(); /* extern */
extern M2C_UNK data_ov058_0222de60;

void func_ov058_02228828(void *arg0, s32 arg1, s32 arg2) {
    s32 sp0[2];

    func_02016cbc(arg0 + 0x26C);
    func_02016cbc(arg0 + 0x274, arg2);
    func_020b400c(sp0, arg0 + 0xD0);
    func_ov058_02228888(arg0 + 0x200, sp0, 0x226, 0x12C);
    func_020a2660(sp0);
    M2C_FIELD(arg0, s8 *, 0x244) = 1;
    M2C_FIELD(arg0, s8 *, 0x1FC) = 1;
    func_020af480(arg0, *(PAIR8 *) (&data_ov058_0222de60));
}
