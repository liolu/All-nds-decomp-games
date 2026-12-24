/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a6c54();                  /* extern */
s32 func_020a6f30();                       /* extern */
s32 func_020a74f0();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020af454();                         /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_ov109_022260bc();        /* extern */
s32 func_ov109_02226524();                       /* extern */
M2C_UNK func_ov109_02227618();                   /* extern */
M2C_UNK func_ov109_02227630();                   /* extern */
M2C_UNK func_ov109_0222764c();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov109_0222f448;

void func_ov109_0222756c(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r4;
    s32 temp_r4_2;
    s32 var_r6;
    s32 var_r4;

    var_r6 = 0;
    var_r4 = 0;
    if (func_ov109_02226524(arg0 + 0x1C) != 0) {
        func_ov109_022260bc(sp10, arg0 + 0x1C);
        var_r6 = 1;
        if (func_020a6f30(sp10) != 0) {
            var_r4 = 1;
        }
    }
    if (var_r6 != 0) {
        func_02016c68(sp10);
    }
    if (var_r4 != 0) {
        func_ov109_022260bc(sp8, arg0 + 0x1C);
        temp_r4 = func_020a74f0(sp8);
        func_02016c68(sp8);
        if (temp_r4 != 0) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov109_0222f448));
            return;
        }
        func_020af454(arg0);
        func_ov109_02227618(arg0);
        func_020abcc4(sp0, &data_021ec67c);
        temp_r4_2 = func_020a6c54(sp0, arg0 + 0xE0);
        func_02016c74(sp0);
        if (temp_r4_2 != 0) {
            func_ov109_02227630(arg0);
            return;
        }
        func_ov109_0222764c(arg0);
    }
}
