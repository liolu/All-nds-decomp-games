/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_02016c80();                      /* extern */
s32 func_02016cd0();                          /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();              /* extern */
M2C_UNK func_020af454();                      /* extern */
M2C_UNK func_020af480();       /* extern */
extern M2C_UNK data_ov022_0222a6d0;

void func_ov022_02223c50(void *arg0) {
    s32 sp0[2];
    s32 var_r5;

    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020abcc4(sp0, arg0 + 0x1C);
        if (func_020a74d8(sp0) == 0) {
            var_r5 = 1;
        } else {
            var_r5 = 0;
        }
        func_02016c74(sp0);
        if (var_r5 != 0) {
            func_020af454(arg0);
            M2C_FIELD(arg0, s8 *, 0x17D) = 1;
            if (func_02016cd0(arg0 + 0x18C) != 0) {
                func_02016c80(arg0 + 0x18C);
            }
            func_020af480(arg0, *(PAIR8 *) (&data_ov022_0222a6d0));
        }
    }
}
