/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
s32 func_020a74f0();                             /* extern */
M2C_UNK func_020a75f0();              /* extern */
M2C_UNK func_020ac968();         /* extern */
M2C_UNK func_020b400c();        /* extern */
M2C_UNK func_ov055_02224914();              /* extern */
M2C_UNK func_ov055_02224a00();                   /* extern */
s32 func_ov055_02224aa0();                          /* extern */
M2C_UNK func_ov055_02224eb8();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov055_0222c9d0;

void func_ov055_022279a0(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    if (func_ov055_02224aa0() != 0) {
        func_ov055_02224914(arg0, 0);
        func_020b400c(sp8, &data_021ec67c);
        func_020ac968(arg0 + 0x34, sp8, 0x100000);
        func_020a2660(sp8);
        if (func_020a74f0(arg0 + 0x34) != 0) {
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov055_0222c9d0));
            func_020a75f0(arg0 + 0x34, sp0);
            func_02002a58(sp0);
            return;
        }
        func_ov055_02224a00(arg0);
        return;
    }
    func_ov055_02224eb8(arg0);
}
