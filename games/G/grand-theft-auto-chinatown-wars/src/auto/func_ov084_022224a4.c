/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a2a14();            /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a6f30();                          /* extern */
M2C_UNK func_020a77cc();           /* extern */
M2C_UNK func_020af480();       /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov084_02225d38;

void func_ov084_022224a4(void *arg0) {
    s32 sp0[2];
    s32 temp_r5;

    M2C_FIELD(arg0, s8 *, 0x66) = 1;
    if (func_020a6f30(arg0 + 0x1C) != 0) {
        func_020a77cc(sp0, arg0 + 0x1C);
        temp_r5 = func_020a2a14(sp0, &data_021ec67c);
        func_020a6bcc(sp0);
        if (temp_r5 != 0) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov084_02225d38));
        }
    }
}
