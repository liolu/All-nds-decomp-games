/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020abf34();              /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_ov079_02222b28();     /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov079_02224868;
extern M2C_UNK data_ov079_02224870;
extern M2C_UNK data_ov079_02224878;

void func_ov079_02222aac(void *arg0) {
    s32 sp0[2];

    func_020af454();
    func_020a8454(&data_021ec7a8);
    if (M2C_FIELD(arg0, u8 *, 0x26C) == 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov079_02224878));
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x268) != 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov079_02224870));
        func_ov079_02222b28(arg0 + 0xA0, sp0);
        func_02002a58(sp0);
        return;
    }
    func_020abf34(&data_021ec67c, 0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov079_02224868));
}
