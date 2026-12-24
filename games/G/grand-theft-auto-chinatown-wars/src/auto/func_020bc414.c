/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001ff8();           /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020bc400();              /* extern */
s32 func_020bc4a0();                          /* extern */
M2C_UNK func_020bc504();                      /* extern */
M2C_UNK func_020bc694();              /* extern */
M2C_UNK func_020bca80(); /* extern */
extern M2C_UNK data_02162468;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_022184a8;

void func_020bc414(void *arg0) {
    s32 sp10[3];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r1;
    s32 temp_r5;

    func_020af454();
    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x58) | 2;
    M2C_FIELD(arg0, s32 *, 0x58) = temp_r1;
    if (4 & temp_r1) {
        if (func_020bc4a0(arg0) == 0) {
            func_020bc504(arg0);
            func_020bc400(&data_ov000_022184a8, M2C_FIELD(arg0, s32 *, 0x5C));
        }
    } else {
        func_020abcc4(sp8, &data_021ec67c);
        temp_r5 = func_020a74d8(sp8);
        func_02016c74(sp8);
        if (temp_r5 != 0) {
            func_020bc694(&data_ov000_022184a8, M2C_FIELD(arg0, s32 *, 0x5C));
        }
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_02162468));
    func_02001ff8(sp10, arg0 + 0x34);
    func_020bca80(arg0, sp10, sp0);
    func_02002a58(sp0);
}
