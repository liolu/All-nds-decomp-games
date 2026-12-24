/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abc14();           /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b01b8();                   /* extern */
M2C_UNK func_020b8618();              /* extern */
M2C_UNK func_ov048_022257b0();     /* extern */
M2C_UNK func_ov048_022257e4(); /* extern */
M2C_UNK func_ov048_022257fc(); /* extern */
M2C_UNK func_ov048_02225910();                /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov048_02227870;

void func_ov048_02225704(void *arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    func_020af454();
    func_020abcc4(sp20, &data_021ec67c);
    temp_r5 = func_020a74d8(sp20);
    func_02016c74(sp20);
    if (temp_r5 != 0) {
        func_020abcc4(sp18, &data_021ec67c);
        func_020b8618(sp18, 0);
        func_02016c74(sp18);
    }
    if (M2C_FIELD(arg0, s32 *, 0x114) == 0) {
        func_ov048_02225910(arg0);
    } else {
        func_ov048_022257b0(sp10, arg0 + 0x324);
        func_020abc14(sp8, arg0 + 0x30C);
        func_ov048_022257e4(arg0 + 0x94, sp10, sp8);
        func_02016c68(sp8);
        func_020b01b8(sp10);
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov048_02227870));
    func_ov048_022257fc(arg0 + 0x94, M2C_FIELD(arg0, s32 *, 0x114), sp0);
    func_02002a58(sp0);
}
