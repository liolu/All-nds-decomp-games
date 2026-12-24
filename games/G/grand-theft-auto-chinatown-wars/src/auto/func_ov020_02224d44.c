/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02016cf4();                   /* extern */
M2C_UNK func_020a68dc();           /* extern */
M2C_UNK func_020a6d30(); /* extern */
M2C_UNK func_020a7004(); /* extern */
M2C_UNK func_020a719c();                 /* extern */
M2C_UNK func_020a71f4();                 /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b40d4();                 /* extern */
M2C_UNK func_020bd284(); /* extern */
M2C_UNK func_ov020_02224e00();     /* extern */
s32 func_ov020_02224e28();                    /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov020_02227560;

void func_ov020_02224d44(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp28[3];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp18[2];

    M2C_FIELD(arg0, s32 *, 0x24) = arg1;
    M2C_FIELD(arg0, s32 *, 0x28) = arg2;
    M2C_FIELD(arg0, s32 *, 0x2C) = arg3;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s8 *, 0x20)  = 0;
    func_02002008(sp20, 4);
    func_02001970(sp24, 0x2800);
    func_020bd284(sp18, &data_021ebfe9, 0, 0, sp24, sp20, 0, 0);
    func_020a68dc(arg0 + 0x54, sp18);
    func_02016cf4(sp18);
    func_ov020_02224e00(sp28, arg0);
    func_020a6d30(arg0 + 0x54, sp28, 0, 0);
    func_020b40d4(arg0 + 0x54, func_ov020_02224e28(arg0));
    func_020a7004(arg0 + 0x54, 1, 1, 1, 1, 1, 1, 1, 1, 0);
    func_020a71f4(arg0 + 0x54, 0);
    func_020a719c(arg0 + 0x54, 1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov020_02227560));
}
