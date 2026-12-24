/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020aca90();         /* extern */
M2C_UNK func_020ad194();                         /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b400c();        /* extern */
s32 func_ov090_02221560();                       /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov090_02227d90;

void func_ov090_02221514(s32 arg0) {
    s32 sp0[2];

    if (func_ov090_02221560(arg0 + 0x1C) != 0) {
        func_020ad194(arg0 + 0x1C);
        func_020b400c(sp0, &data_021ec67c);
        func_020aca90(arg0 + 0x1C, sp0, 0x20100000);
        func_020a2660(sp0);
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov090_02227d90));
}
