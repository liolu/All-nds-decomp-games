/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0200b930();                             /* extern */
M2C_UNK func_02017424();                          /* extern */
M2C_UNK func_0201ab4c();                      /* extern */
M2C_UNK func_0201db18();                         /* extern */
s32 func_0202502c();                                /* extern */
s32 func_0202524c();                                /* extern */
M2C_UNK func_020d5fb4();                            /* extern */
extern s16 data_022c5c20;
extern void *data_027e027c;

s32 func_0201a98c(void *arg0) {
    s16 temp_r1;
    s32 temp_r0;
    s32 temp_r5_2;
    u32 temp_r5;

    temp_r5   = func_0202502c() << 0x10;
    temp_r5_2 = func_0202524c() | (temp_r5 >> 0x10);
    func_020d5fb4();
    temp_r1 = M2C_FIELD(arg0, s16 *, 0x1E);
    if (temp_r1 != 0) {
        if ((temp_r1 == 1) && (temp_r5_2 & 4)) {
            M2C_FIELD(arg0, s16 *, 0x1E) = 0;
            func_0201ab4c(arg0);
            return func_0200b930(0x10002);
        }
        goto block_6;
    }
    if (temp_r5_2 & 8) {
        M2C_FIELD(arg0, s16 *, 0x1E) = 1;
        func_0201ab4c(arg0);
        return func_0200b930(0x10002);
    }
block_6:
    temp_r0 = temp_r5_2 & 0x10;
    if (temp_r0 == 0) {
        return temp_r0;
    }
    data_022c5c20 = temp_r1;
    func_0201db18(M2C_FIELD(arg0, s32 *, 0x28));
    M2C_FIELD(arg0, M2C_UNK(**)(), 0x2C)();
    func_02017424((u8) *M2C_FIELD(data_027e027c, s16 **, 0x44));
    return func_0200b930(0x1000A);
}
