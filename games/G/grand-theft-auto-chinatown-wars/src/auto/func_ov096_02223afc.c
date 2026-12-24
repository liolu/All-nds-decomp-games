/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b400c();              /* extern */
M2C_UNK func_ov096_02223b30();        /* extern */
extern M2C_UNK data_ov096_02227c88;

void func_ov096_02223afc(s32 arg0, s32 arg1) {
    s32 sp0[2];

    func_020af454();
    func_020b400c(sp0, arg1);
    func_ov096_02223b30(arg0, sp0);
    func_020a2660(sp0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov096_02227c88));
}
