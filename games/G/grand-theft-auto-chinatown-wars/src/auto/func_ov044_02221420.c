/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a2a14();                  /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020af480();          /* extern */
s32 func_ov044_02221464();                          /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov044_02225430;

void func_ov044_02221420(s32 arg0) {
    s32 sp0[2];
    s32 temp_r4;

    if (func_ov044_02221464() != 0) {
        func_020abcc4(sp0, &data_021ec67c);
        temp_r4 = func_020a2a14(sp0, arg0 + 0x2C);
        func_02016c74(sp0);
        if (temp_r4 == 0) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov044_02225430));
        }
    }
}
