/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c54();           /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a1694(); /* extern */
M2C_UNK func_020a3818();           /* extern */
M2C_UNK func_020a7770(); /* extern */
M2C_UNK func_020b01d8();                    /* extern */
s32 func_ov102_02223310();               /* extern */
M2C_UNK func_ov102_022252f4();           /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov102_02227a20;
extern M2C_UNK data_ov102_022282e0;

void func_ov102_022259c8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 sp18[3];
    s32 spC[3];
    s32 sp8[1];
    s32 sp0[2];

    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
    func_020b01d8(func_ov102_02223310(arg0 + 0x3C, 0), arg2);
    func_020b01d8(func_ov102_02223310(arg0 + 0x3C, 1), arg3);
    func_020b01d8(func_ov102_02223310(arg0 + 0x3C, 2), arg4);
    func_020b01d8(func_ov102_02223310(arg0 + 0x3C, 3), arg5);
    func_020a3818(sp18, (M2C_UNK *) ((s8 *) &data_ov102_02227a20 + (0xC * M2C_FIELD(arg0, s32 *, 0x1C))));
    func_02001c54(arg0 + 0x20, sp18);
    func_020a3818(spC, (M2C_UNK *) ((s8 *) &data_ov102_02227a20 + (0xC * M2C_FIELD(arg0, s32 *, 0x1C))));
    func_02001970(sp8, 0x64000);
    func_020a1694(arg0 + 0x2C, spC, sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov102_022282e0));
    func_020a7770(&data_021ec67c, arg0 + 0x2C, sp0);
    func_02002a58(sp0);
    func_ov102_022252f4(arg0, 1);
}
