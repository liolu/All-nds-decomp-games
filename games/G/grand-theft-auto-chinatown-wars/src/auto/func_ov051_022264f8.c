/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a2660();                   /* extern */
s32 func_020a7220();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020ac8d8();    /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b400c();        /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov051_0222dd78;

void func_ov051_022264f8(s32 arg0) {
    s32 sp0[2];

    if ((func_020a74d8(arg0 + 0x50) != 0) && (func_020a7220(arg0 + 0x50) != 0)) {
        func_020b400c(sp0, &data_021ec67c);
        func_020ac8d8(arg0 + 0x50, sp0, arg0 + 0x78, 0x140000);
        func_020a2660(sp0);
        func_020af480(arg0, *(PAIR8 *) (&data_ov051_0222dd78));
    }
}
