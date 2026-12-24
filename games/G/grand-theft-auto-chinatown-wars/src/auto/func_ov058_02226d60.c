/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a2b10();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020ad0d0();    /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_ov058_02225814();        /* extern */
s32 func_ov058_0222616c();                       /* extern */
extern M2C_UNK data_ov058_0222d9e8;
extern M2C_UNK data_ov058_0222d9f0;

void func_ov058_02226d60(void *arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    if (func_ov058_0222616c(arg0 + 0x1C) != 0) {
        func_ov058_02225814(sp10, arg0 + 0x1C);
        func_020abcc4(sp8, sp10);
        temp_r5 = func_020a2b10(sp8);
        func_02016c74(sp8);
        func_02016c68(sp10);
        if (temp_r5 != 0) {
            func_ov058_02225814(sp0, arg0 + 0x1C);
            func_020ad0d0(sp0, 1, 0, 1);
            func_02016c68(sp0);
        }
    }
    if (M2C_FIELD(arg0, u8 *, 0x16C) == 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov058_0222d9f0));
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov058_0222d9e8));
}
