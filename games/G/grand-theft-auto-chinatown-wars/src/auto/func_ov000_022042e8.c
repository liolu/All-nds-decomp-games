/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020abc14();        /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_ov000_02204320();        /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02216c2c;

void func_ov000_022042e8(s32 arg0) {
    s32 sp0[2];

    func_020af454();
    func_020abc14(sp0, &data_021ec67c);
    func_ov000_02204320(arg0 + 0x28, sp0);
    func_02016c68(sp0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov000_02216c2c));
}
