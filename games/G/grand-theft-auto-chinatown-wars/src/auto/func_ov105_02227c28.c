/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a2a3c();         /* extern */
M2C_UNK func_020a723c();              /* extern */
M2C_UNK func_020a7770(); /* extern */
s32 func_ov105_0222670c();               /* extern */
M2C_UNK func_ov105_02226928();        /* extern */
s32 func_ov105_02227078(); /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov105_0222ca30;

void func_ov105_02227c28(void *arg0) {
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];
    s32 temp_r6;
    void *temp_r4;
    s32 var_r5;

    var_r5 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x1C) > 0) {
        temp_r4 = arg0 + 0x20;
        do {
            func_020a2a3c(sp14, 0, 0);
            temp_r6 = func_ov105_02227078(func_ov105_0222670c(temp_r4, var_r5), sp14, 1, 0, 0);
            func_02002a58(sp14);
            if (temp_r6 != 0) {
                func_ov105_02226928(spC, func_ov105_0222670c(temp_r4, var_r5));
                func_020a723c(spC, 1);
                func_02016c68(spC);
            }
            var_r5 += 1;
        } while (var_r5 < (s32) M2C_FIELD(arg0, s32 *, 0x1C));
    }
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov105_0222ca30));
    func_020a7770(&data_021ec67c, arg0 + 0x5A0, sp4);
    func_02002a58(sp4);
}
