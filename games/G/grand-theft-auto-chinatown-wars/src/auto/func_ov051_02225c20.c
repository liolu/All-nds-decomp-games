/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a7004(); /* extern */
M2C_UNK func_020a719c();                    /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020abc14();              /* extern */
M2C_UNK func_020af454();                         /* extern */
M2C_UNK func_ov051_022217b8(); /* extern */
M2C_UNK func_ov051_02225cb4();                   /* extern */
extern M2C_UNK data_ov051_0222d840;
extern M2C_UNK data_ov051_0222e280;

void func_ov051_02225c20(s32 arg0) {
    s32 sp28[3];
    s32 sp20[2];
    s32 sp18[2];

    if (func_020a74d8(arg0 + 0x88) != 0) {
        func_020af454(arg0);
        func_ov051_02225cb4(arg0);
        func_020a719c(arg0 + 0x88, 1);
        func_020a7004(arg0 + 0x88, 1, 1, 1, 1, 1, 1, 1, 0, 0);
        func_020abc14(sp20, arg0 + 0x88);
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov051_0222e280));
        func_020a3818(sp28, &data_ov051_0222d840);
        func_ov051_022217b8(arg0 + 0x38, sp20, sp28, 0x5A, 0, sp18, 1);
        func_02002a58(sp18);
        func_02016c68(sp20);
    }
}
