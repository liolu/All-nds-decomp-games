/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_ov103_0222646c();           /* extern */
M2C_UNK func_ov103_0222648c();               /* extern */
M2C_UNK func_ov103_022264fc();         /* extern */
M2C_UNK func_ov103_0222661c();        /* extern */
extern M2C_UNK data_ov103_0222e050;

s32 func_ov103_0222640c(void *arg0) {
    s32 sp0[2];
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x98);
    if ((0x80 & temp_r1) || (0x40 & temp_r1)) {
        func_ov103_0222646c(M2C_FIELD(arg0, s32 *, 0x54), arg0 + 0x34);
        func_ov103_0222648c(M2C_FIELD(arg0, s32 *, 0x54), M2C_FIELD(arg0, u8 *, 0xA1));
        func_ov103_022264fc(M2C_FIELD(arg0, s32 *, 0x54), 1, 0);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov103_0222e050));
        func_ov103_0222661c(M2C_FIELD(arg0, s32 *, 0x54), sp0);
        func_02002a58(sp0);
        return 1;
    }
    return 0;
}
