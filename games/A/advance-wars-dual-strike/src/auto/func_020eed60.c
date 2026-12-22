/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0201b100();                                /* extern */
M2C_UNK func_02023cc0();                /* extern */
s32 func_02023d3c();                             /* extern */
M2C_UNK func_0202612c();                            /* extern */
M2C_UNK func_020827b8(); /* extern */
M2C_UNK func_020c6cb4();            /* extern */
s32 func_020d48f8();                                /* extern */
M2C_UNK func_020e07c4();     /* extern */
M2C_UNK func_020eed08();                         /* extern */
s32 func_020f222c();                                /* extern */
s32 func_020f2cbc();                                /* extern */
M2C_UNK func_020f8c20();                    /* extern */
extern s32 data_022cd0ac;
extern s32 data_027e027c;
extern s32 data_027e0284;

s32 func_020eed60(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    u16 temp_r1;
    u32 temp_r5;
    void *temp_r1_2;
    void *temp_r3;
    void *temp_r3_2;
    void *temp_r3_3;

    temp_r0_3 = func_0201b100();
    if (temp_r0_3 != 0) {
        return temp_r0_3;
    }
    func_020c6cb4(2, 0x13);
    temp_r0_2 = func_020d48f8();
    if (temp_r0_2 == 0) {
        return temp_r0_2;
    }
    temp_r5 = func_020f222c() << 0x10;
    temp_r1 = func_020f2cbc() | (temp_r5 >> 0x10);
    if (temp_r1 & 0x10) {
        func_020eed08(arg0);
        temp_r3 = M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48);
        func_020e07c4(M2C_FIELD(temp_r3, s16 *, 0x42), M2C_FIELD(temp_r3, s16 *, 0x44), M2C_FIELD(temp_r3, s16 *, 0x28),
                      M2C_FIELD(temp_r3, s16 *, 0x2A), arg0);
        func_0202612c();
        if (data_022cd0ac != 0) {
            func_020827b8(0x17, M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), u8 *, 0x3C), 0, 0);
        }
        return func_02023d3c(arg0);
    }
    temp_r0 = temp_r1 & 0x20;
    if (temp_r0 == 0) {
        return temp_r0;
    }
    func_0202612c();
    temp_r3_2                         = M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48);
    M2C_FIELD(temp_r3_2, s16 *, 0x28) = (s16) M2C_FIELD(temp_r3_2, s16 *, 0x42);
    temp_r3_3                         = M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48);
    M2C_FIELD(temp_r3_3, s16 *, 0x2A) = (s16) M2C_FIELD(temp_r3_3, s16 *, 0x44);
    temp_r1_2                         = M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48);
    func_020f8c20(M2C_FIELD(temp_r1_2, s16 *, 0x28), M2C_FIELD(temp_r1_2, s16 *, 0x2A));
    func_02023cc0(arg0, 0);
    return func_02023d3c(arg0);
}
