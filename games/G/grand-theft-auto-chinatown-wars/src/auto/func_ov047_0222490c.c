/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001c54();                    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016cbc();                    /* extern */
M2C_UNK func_020a2660();                   /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020abc14();              /* extern */
M2C_UNK func_020b400c();        /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b785c();                    /* extern */
M2C_UNK func_ov047_02223ba0();                /* extern */
M2C_UNK func_ov047_022249ec();     /* extern */
M2C_UNK func_ov047_02224d38();           /* extern */
M2C_UNK func_ov047_02224d54();     /* extern */
M2C_UNK func_ov047_02224f68();           /* extern */
M2C_UNK func_ov047_02224f84();           /* extern */
M2C_UNK func_ov047_02224f8c();           /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov047_02226080;

void func_ov047_0222490c(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_02001c54(arg0 + 0x1C, arg2);
    func_02016cbc(arg0 + 0x174, arg3);
    func_02016cbc(arg0 + 0x17C, arg4);
    if (func_020a74d8(arg5) != 0) {
        func_020b785c(arg0 + 0x154, arg5);
    }
    M2C_FIELD(arg0, s8 *, 0x168) = 0;
    M2C_FIELD(arg0, s8 *, 0x12C) = 0;
    func_020abc14(sp10, arg1);
    func_ov047_022249ec(arg0 + 0x28, sp10);
    func_02016c68(sp10);
    func_020b400c(sp8, &data_021ec67c);
    func_ov047_02224d54(arg0 + 0x28, sp8);
    func_020a2660(sp8);
    func_ov047_02224f68(arg0 + 0x28, 1);
    func_ov047_02224f84(arg0 + 0x28, arg6);
    func_ov047_02224f8c(arg0 + 0x28, 0);
    func_ov047_02224d38(arg0 + 0x28, 0);
    M2C_FIELD(arg0, s32 *, 0x170) = 5;
    func_ov047_02223ba0(arg0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov047_02226080));
    func_020b61e8(&data_021ebfe2, 5, sp0);
    func_02002a58(sp0);
}
