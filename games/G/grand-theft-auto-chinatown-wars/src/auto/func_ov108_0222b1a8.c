/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a6c54();            /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020ace18();        /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_ov108_022276cc();        /* extern */
M2C_UNK func_ov108_0222b058();                /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov108_0222df10;
extern M2C_UNK data_ov108_0222df40;

void func_ov108_0222b1a8(void *arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    func_020abcc4(sp10, &data_021ec67c);
    func_ov108_022276cc(sp8, arg0 + 0x2C);
    temp_r5 = func_020a6c54(sp10, sp8);
    func_02016c74(sp8);
    func_02016c74(sp10);
    if (temp_r5 != 0) {
        M2C_FIELD(arg0, s8 *, 0x3324) = 1;
        func_ov108_0222b058(arg0 + 0x2C);
        func_020af480(arg0, *(PAIR8 *) (&data_ov108_0222df40));
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov108_0222df10));
    func_020ace18(&data_021ec67c, sp0);
    func_02002a58(sp0);
}
