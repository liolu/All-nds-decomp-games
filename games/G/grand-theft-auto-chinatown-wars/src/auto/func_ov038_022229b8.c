/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c80();                      /* extern */
M2C_UNK func_020ace18();           /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b8bfc();                 /* extern */
M2C_UNK func_020b8c48();                 /* extern */
M2C_UNK func_ov038_0222113c();      /* extern */
M2C_UNK func_ov038_0222212c();     /* extern */
M2C_UNK func_ov038_022221e8();     /* extern */
s32 func_ov038_02222b38();                          /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov038_02227640;
extern M2C_UNK data_ov038_02227898;
extern M2C_UNK data_ov038_022278a0;
extern M2C_UNK data_ov038_022278a8;

void func_ov038_022229b8(void *arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if (func_ov038_02222b38() == 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov038_022278a8));
        return;
    }
    M2C_FIELD(arg0, s8 *, 0xB4) = 1;
    func_020b8bfc(arg0 + 0xAC, 0x46);
    func_020b8c48(arg0 + 0xAC, 0);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov038_022278a0));
    func_020ace18((M2C_UNK *) ((s8 *) &data_021ec67c + (M2C_FIELD(arg0, s32 *, 0xA8) * 8)), sp10);
    func_02002a58(sp10);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov038_02227898));
    func_ov038_022221e8(arg0 + 0x1C, sp8);
    func_02002a58(sp8);
    func_ov038_0222113c(arg0 + 0x1C, 1, 1);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov038_02227640));
    func_ov038_0222212c(arg0, sp0);
    func_02002a58(sp0);
    func_02016c80(arg0 + 0xD8);
}
