/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a2eb0();         /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020b8618();              /* extern */
M2C_UNK func_ov102_02225128();                /* extern */
M2C_UNK func_ov102_022251f8();                /* extern */
s32 func_ov102_022255a0();                    /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov102_02228030;

void func_ov102_02225510(void *arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;
    s32 var_r0;

    if (M2C_FIELD(arg0, s32 *, 0x6AC) == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if ((var_r0 == 0) && (func_ov102_022255a0(arg0) != 0)) {
        func_020abcc4(sp10, &data_021ec67c);
        temp_r5 = func_020a74d8(sp10);
        func_02016c74(sp10);
        if (temp_r5 != 0) {
            func_020abcc4(sp8, &data_021ec67c);
            func_020b8618(sp8, 0);
            func_02016c74(sp8);
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov102_02228030));
        func_020a2eb0(sp0, 0xF, 1);
        func_02002a58(sp0);
        return;
    }
    func_ov102_022251f8(arg0);
    func_ov102_02225128(arg0);
}
