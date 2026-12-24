/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a2660();                   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020ac968();         /* extern */
M2C_UNK func_020af454();                         /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b400c();        /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov067_02226ca8;

void func_ov067_02221ca4(s32 arg0) {
    s32 sp0[2];

    if ((func_020a74d8(arg0 + 0x38) != 0) && (func_020a74d8(&data_021ec67c) != 0)) {
        func_020af454(arg0);
        func_020b400c(sp0, &data_021ec67c);
        func_020ac968(arg0 + 0x38, sp0, 0x03000000);
        func_020a2660(sp0);
        func_020af480(arg0, *(PAIR8 *) (&data_ov067_02226ca8));
    }
}
