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
M2C_UNK func_020ace08();        /* extern */
M2C_UNK func_020ace18();        /* extern */
M2C_UNK func_ov093_02226fbc();     /* extern */
M2C_UNK func_ov093_02227904();     /* extern */
M2C_UNK func_ov093_02227910();     /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov093_0222a138;
extern M2C_UNK data_ov093_0222a150;
extern M2C_UNK data_ov093_0222a268;
extern M2C_UNK data_ov093_0222a468;
extern M2C_UNK data_ov093_0222a478;
extern M2C_UNK data_ov093_0222a498;
extern M2C_UNK data_ov093_0222a4c0;

void func_ov093_022277d8(void *arg0) {
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r0;
    s32 temp_r5;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0xEBC);
    if (temp_r0 == 0) {
        func_01fff558(sp40, arg0, *(PAIR8 *) (&data_ov093_0222a478));
        func_ov093_02227904(arg0 + 0x238, sp40);
        func_02002a58(sp40);
        func_01fff558(sp38, arg0, *(PAIR8 *) (&data_ov093_0222a138));
        func_020ace08(&data_021ec67c, sp38);
        func_02002a58(sp38);
    } else if (temp_r0 == 2) {
        func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov093_0222a498));
        func_020ace18(&data_021ec67c, sp30);
        func_02002a58(sp30);
        func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov093_0222a468));
        func_020ace08(&data_021ec67c, sp28);
        func_02002a58(sp28);
    } else {
        func_020abcc4(sp20, &data_021ec67c);
        func_ov093_02226fbc(sp18, arg0 + 0x238);
        temp_r5 = func_020a6c54(sp20, sp18);
        func_02016c74(sp18);
        func_02016c74(sp20);
        if (temp_r5 != 0) {
            func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov093_0222a4c0));
            func_020ace18(&data_021ec67c, sp10);
            func_02002a58(sp10);
        } else {
            func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov093_0222a268));
            func_020ace08(&data_021ec67c, sp8);
            func_02002a58(sp8);
        }
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov093_0222a150));
    func_ov093_02227910(arg0 + 0x238, sp0);
    func_02002a58(sp0);
}
