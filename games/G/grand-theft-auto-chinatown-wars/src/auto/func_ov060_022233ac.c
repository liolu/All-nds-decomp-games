/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a1650();              /* extern */
M2C_UNK func_020a17c8();                   /* extern */
M2C_UNK func_020abf64();                    /* extern */
M2C_UNK func_020ad47c();              /* extern */
M2C_UNK func_020ad57c();                    /* extern */
M2C_UNK func_020af480();          /* extern */
extern M2C_UNK data_ov060_02229028;

void func_ov060_022233ac(s32 arg0) {
    s32 sp0[2];

    func_020ad57c(arg0 + 0x1C, 0);
    func_020abf64(arg0 + 0x1C, 0);
    func_020a1650(sp0, arg0 + 0xEC);
    func_020ad47c(arg0 + 0x1C, sp0);
    func_020a17c8(sp0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov060_02229028));
}
