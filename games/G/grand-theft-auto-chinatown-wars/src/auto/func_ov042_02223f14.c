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
s32 func_020a2b10();                       /* extern */
M2C_UNK func_020a80f8();                   /* extern */
M2C_UNK func_020abc14();           /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020af454();                      /* extern */
M2C_UNK func_020b8618();              /* extern */
M2C_UNK func_ov042_02223f9c(); /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov042_02225d48;

void func_ov042_02223f14(void *arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    func_020a80f8(&data_021ec7a8);
    func_020abcc4(sp18, &data_021ec67c);
    temp_r5 = func_020a2b10(sp18);
    func_02016c74(sp18);
    if (temp_r5 != 0) {
        func_020abcc4(sp10, &data_021ec67c);
        func_020b8618(sp10, 1);
        func_02016c74(sp10);
    }
    func_020af454(arg0);
    func_020abc14(sp8, arg0 + 0x790);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov042_02225d48));
    func_ov042_02223f9c(arg0 + 0x7C, M2C_FIELD(arg0, s32 *, 0xDC), sp8, sp0);
    func_02002a58(sp0);
    func_02016c68(sp8);
}
