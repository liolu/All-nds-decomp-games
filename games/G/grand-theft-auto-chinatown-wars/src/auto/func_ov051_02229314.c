/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016cf4();                   /* extern */
M2C_UNK func_020a690c();              /* extern */
M2C_UNK func_020a69a8();              /* extern */
M2C_UNK func_020a6a50();              /* extern */
s32 func_020a77c0();                       /* extern */
M2C_UNK func_020af454();                      /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b4690();                   /* extern */
M2C_UNK func_ov051_0222579c();                /* extern */
M2C_UNK func_ov051_02226e14();                /* extern */
M2C_UNK func_ov051_022290d4();                /* extern */
M2C_UNK func_ov051_022293e8();     /* extern */
M2C_UNK func_ov051_022293f4();                /* extern */
M2C_UNK func_ov051_0222942c();                /* extern */
extern M2C_UNK data_021ebfe1;
extern M2C_UNK data_ov051_0222de90;

void func_ov051_02229314(void *arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r0;
    s32 temp_r5;

    func_ov051_022293e8(sp18, arg0 + 0x42C);
    temp_r5 = func_020a77c0(sp18);
    func_02016cf4(sp18);
    if (temp_r5 == 1) {
        func_020b4690(&data_021ebfe1);
        M2C_FIELD(arg0, s32 *, 0x232C) = (s32) (M2C_FIELD(arg0, s32 *, 0x232C) + 1);
        temp_r0                        = M2C_FIELD(arg0, s32 *, 0x232C);
        if (temp_r0 < 8) {
            if (temp_r0 == 7) {
                func_ov051_022293e8(sp10, arg0 + 0x42C);
                func_020a690c(sp10, 1);
                func_02016cf4(sp10);
                func_ov051_022293e8(sp8, arg0 + 0x42C);
                func_020a6a50(sp8, 1);
                func_02016cf4(sp8);
                func_ov051_022293e8(sp0, arg0 + 0x42C);
                func_020a69a8(sp0, 8);
                func_02016cf4(sp0);
                func_ov051_022293f4(arg0 + 0x42C);
                func_ov051_0222942c(arg0 + 0x42C);
            }
        } else {
            func_020af454(arg0);
            func_ov051_022290d4(arg0 + 0x42C);
            func_ov051_02226e14(arg0);
            func_020af480(arg0, *(PAIR8 *) (&data_ov051_0222de90));
        }
    } else {
        func_ov051_0222579c(arg0 + 0x42C);
    }
}
