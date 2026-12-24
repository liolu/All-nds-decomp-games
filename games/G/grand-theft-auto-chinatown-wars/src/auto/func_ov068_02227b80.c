/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a74f0();                       /* extern */
M2C_UNK func_020a75d0();        /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b7d30();              /* extern */
M2C_UNK func_ov068_022277a4();        /* extern */
M2C_UNK func_ov068_022277f8();              /* extern */
M2C_UNK func_ov068_02227b64();        /* extern */
M2C_UNK func_ov068_02227c54();         /* extern */
M2C_UNK func_ov068_02227c78();                      /* extern */
extern M2C_UNK data_ov068_0222bca8;
extern M2C_UNK data_ov068_0222bcb0;
extern M2C_UNK data_ov068_0222bcb8;

void func_ov068_02227b80(s32 arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r4;
    s32 var_r4_2;

    func_ov068_022277a4(sp20, arg0 + 0xC8);
    func_020b7d30(sp20, 6);
    func_02016c74(sp20);
    func_ov068_02227c54(arg0 + 0xEC, 0x20000021, 1);
    var_r4 = 0;
    do {
        func_ov068_022277f8(arg0 + 0x1C38, var_r4);
        func_ov068_02227c78();
        var_r4 += 1;
    } while (var_r4 < 4);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov068_0222bcb8));
    func_ov068_02227b64(arg0 + 0x1F34, sp18);
    func_02002a58(sp18);
    func_ov068_022277a4(sp10, arg0 + 0xC8);
    if (func_020a74f0(sp10) == 0) {
        var_r4_2 = 1;
    } else {
        var_r4_2 = 0;
    }
    func_02016c74(sp10);
    if (var_r4_2 != 0) {
        func_ov068_022277a4(sp8, arg0 + 0xC8);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov068_0222bcb0));
        func_020a75d0(sp8, sp0);
        func_02002a58(sp0);
        func_02016c74(sp8);
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov068_0222bca8));
}
