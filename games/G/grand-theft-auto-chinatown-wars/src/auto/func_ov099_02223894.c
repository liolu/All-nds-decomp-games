/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();           /* extern */
M2C_UNK func_020ace18();           /* extern */
M2C_UNK func_020ad0d0();       /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_ov099_022237e0();      /* extern */
M2C_UNK func_ov099_0222437c();                      /* extern */
extern M2C_UNK data_ov099_02228390;
extern M2C_UNK data_ov099_02228398;

void func_ov099_02223894(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    M2C_FIELD(arg0, s8 *, 0x68) = 0;
    func_ov099_0222437c(arg0);
    func_ov099_022237e0(arg0 + 0x1C, 9, 3);
    func_020abcc4(sp8, arg0 + 0x1C);
    temp_r5 = func_020a74d8(sp8);
    func_02016c74(sp8);
    if (temp_r5 != 0) {
        func_020ad0d0(arg0 + 0x1C, 1, 0, 1);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov099_02228398));
        func_020ace18(arg0 + 0x1C, sp0);
        func_02002a58(sp0);
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov099_02228390));
}
