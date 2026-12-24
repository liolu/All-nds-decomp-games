/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a6f30();                       /* extern */
s32 func_020a6f4c();                       /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
s32 func_020abf08();                       /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_020b8738();                       /* extern */
s32 func_ov037_022211b0();                       /* extern */
M2C_UNK func_ov037_02221320();              /* extern */
M2C_UNK func_ov037_02224eb4();              /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov037_022273e0;
extern M2C_UNK data_ov037_022273e8;
extern M2C_UNK data_ov037_022273f0;

void func_ov037_02223e0c(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_ov037_02221320(arg0 + 0x464, 1);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov037_022273f0));
    func_020b61e8(&data_021ebfe2, 4, sp0);
    func_02002a58(sp0);
    if (func_ov037_022211b0(arg0 + 0x464) >= 0xD2F0) {
        func_ov037_02224eb4(arg0, 4);
        return;
    }
    if (func_020abf08(&data_021ec67c) != 0) {
        func_020abcc4(sp8, &data_021ec67c);
        if ((func_020a74d8(sp8) != 0) && (func_020a6f30(sp8) != 0)) {
            if (func_020a6f4c(sp8) != 0) {
                func_020af480(arg0, *(PAIR8 *) (&data_ov037_022273e8));
            } else if (func_020b8738(sp8) != 0) {
                func_020af480(arg0, *(PAIR8 *) (&data_ov037_022273e0));
            }
        }
        func_02016c74(sp8);
    }
}
