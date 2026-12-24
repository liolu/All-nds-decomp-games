/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a6c54();                  /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020af480();          /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov071_02226c50;

void func_ov071_02221df0(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;
    s32 var_r5;

    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_020abcc4(sp8, &data_021ec67c);
        if (func_020a74d8(sp8) == 0) {
            var_r5 = 1;
        } else {
            var_r5 = 0;
        }
        func_02016c74(sp8);
        if (var_r5 == 0) {
            func_020abcc4(sp0, &data_021ec67c);
            temp_r5 = func_020a6c54(sp0, arg0 + 0x1C);
            func_02016c74(sp0);
            if (temp_r5 != 0) {
                func_020af480(arg0, *(PAIR8 *) (&data_ov071_02226c50));
            }
        }
    }
}
