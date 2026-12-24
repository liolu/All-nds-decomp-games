/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b400c();        /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov051_02227490();           /* extern */
s32 func_ov051_022275dc();                          /* extern */
s32 func_ov051_02227624();                    /* extern */
M2C_UNK func_ov051_02227640();                      /* extern */
M2C_UNK func_ov051_02227748();     /* extern */
M2C_UNK func_ov051_022277d0();                /* extern */
M2C_UNK func_ov051_022277e0();                /* extern */
M2C_UNK func_ov051_0222784c();                /* extern */
M2C_UNK func_ov051_02227854();                /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov051_0222df88;
extern M2C_UNK data_ov051_0222df90;

void func_ov051_0222752c(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    if ((func_ov051_022275dc() != 0) || (func_ov051_02227624(arg0) != 0)) {
        func_ov051_02227490(arg0 + 0x174, 0);
        func_ov051_02227640();
        func_020b400c(sp8, &data_021ec67c);
        func_ov051_02227748(arg0 + 0x1570, sp8);
        func_020a2660(sp8);
        func_ov051_022277d0(arg0 + 0x1570);
        func_ov051_022277e0(arg0 + 0x5F0);
        func_ov051_0222784c(arg0 + 0x5F0);
        M2C_FIELD(arg0, s8 *, 0x1FB) = 1;
        func_020af480(arg0, *(PAIR8 *) (&data_ov051_0222df90));
        return;
    }
    func_ov051_02227854(arg0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov051_0222df88));
    func_020b61e8(&data_021ebfe2, 0xA, sp0);
    func_02002a58(sp0);
}
