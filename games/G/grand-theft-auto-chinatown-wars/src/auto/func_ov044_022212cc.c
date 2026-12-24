/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a2a14();                  /* extern */
M2C_UNK func_020a7698();              /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_ov044_02221158();                   /* extern */
s32 func_ov044_02221464();                          /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov044_02225398;

void func_ov044_022212cc(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    if (func_ov044_02221464() != 0) {
        func_020abcc4(sp8, &data_021ec67c);
        temp_r5 = func_020a2a14(sp8, arg0 + 0x2C);
        func_02016c74(sp8);
        if (temp_r5 != 0) {
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov044_02225398));
            func_020a7698(arg0 + 0x2C, sp0);
            func_02002a58(sp0);
        }
    }
    func_ov044_02221158(arg0);
}
