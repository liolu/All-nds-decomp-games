/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a2a3c();         /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_ov097_0222672c();           /* extern */
M2C_UNK func_ov097_022289f0();                /* extern */
M2C_UNK func_ov097_02228bec(); /* extern */
M2C_UNK func_ov097_02228c08(); /* extern */
M2C_UNK func_ov097_0222c5b0();     /* extern */
M2C_UNK func_ov097_0222c5bc();     /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov097_02230458;
extern M2C_UNK data_ov097_02230e4c;

void func_ov097_0222c4f4(void *arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    func_020a8364(&data_021ec7a8, 0x4C7, 0, 0xD2, 0, 1, 1, 1);
    M2C_FIELD(arg0, s32 *, 0x2540) = 2;
    func_ov097_022289f0(arg0 + 0x5F0);
    func_ov097_0222672c(arg0 + 0x1398, 1);
    func_ov097_0222672c(arg0 + 0x1A3C, 1);
    func_020a2a3c(sp20, 0, 0);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov097_02230458));
    func_ov097_02228bec(arg0 + 0x44C, sp20, sp18);
    func_02002a58(sp18);
    func_02002a58(sp20);
    func_ov097_0222c5b0(sp10, arg0 + 0x20E0);
    func_ov097_0222c5bc(arg0 + 0x44C, sp10);
    func_02016c74(sp10);
    func_ov097_02228c08(arg0 + 0x44C, &data_ov097_02230e4c, 1);
}
