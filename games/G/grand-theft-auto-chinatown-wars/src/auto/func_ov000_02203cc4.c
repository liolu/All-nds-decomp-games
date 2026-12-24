/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020abe58(); /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b7848();              /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02216ccc;

void func_ov000_02203cc4(s32 arg0) {
    s32 sp0[2];

    func_020af454();
    func_020b7848(sp0, arg0 + 0x30);
    func_020abe58(&data_021ec67c, sp0, 2, 0);
    func_02016c74(sp0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov000_02216ccc));
}
