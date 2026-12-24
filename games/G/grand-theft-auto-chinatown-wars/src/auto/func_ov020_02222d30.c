/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov020_02222e64();                   /* extern */
s32 func_ov020_02222f44();                       /* extern */
s32 func_ov020_02222fa0();       /* extern */
s32 func_ov020_02223098();                          /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov020_022275b8;
extern M2C_UNK data_ov020_022275c0;

void func_ov020_02222d30(s32 arg0) {
    s32 spC[2];
    s32 sp4[2];
    s32 sp0[1];
    s32 temp_r5;
    s32 var_r5;

    if (func_ov020_02223098() != 0) {
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov020_022275c0));
        func_020b61e8(&data_021ebfe2, 1, spC);
        func_02002a58(spC);
        func_020abcc4(sp4, &data_021ec67c);
        temp_r5 = func_020a74d8(sp4);
        func_02016c74(sp4);
        if (temp_r5 != 0) {
            var_r5 = 0;
            func_02002008(sp0, 0x32);
            if ((func_ov020_02222fa0(arg0, sp0, 0) == 0) && (func_ov020_02222f44(arg0) == 0)) {
                var_r5 = 1;
            }
            if (var_r5 != 0) {
                func_ov020_02222e64(arg0);
                func_020af480(arg0, *(PAIR8 *) (&data_ov020_022275b8));
            }
        }
    }
}
