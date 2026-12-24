/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001ff8();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a4e24();                   /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020ad684();              /* extern */
s32 func_020ad6a4();                             /* extern */
M2C_UNK func_020ad6f0();              /* extern */
M2C_UNK func_020bd448(); /* extern */
s32 func_ov097_0222c7e0();                          /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov097_02230428;

void func_ov097_0222c810(s32 arg0) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    if (func_ov097_0222c7e0() == 0) {
        if (func_020a74d8(arg0 + 0x24C4) != 0) {
            if (func_020ad6a4(arg0 + 0x24C4) != 0) {
                func_02001ff8(sp30, arg0 + 0x252C);
                func_020bd448(sp1C, &data_021ebfe9, 0x13, sp30, 5, -1, 0);
                func_020ad684(arg0 + 0x24C4, sp1C);
                func_020a4e24(sp1C);
            }
        } else {
            func_02001ff8(sp24, arg0 + 0x252C);
            func_020bd448(sp14, &data_021ebfe9, 0x13, sp24, 5, -1, 0);
            func_020ad684(arg0 + 0x24C4, sp14);
            func_020a4e24(sp14);
        }
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov097_02230428));
        func_020ad6f0(arg0 + 0x24C4, spC);
        func_02002a58(spC);
    }
}
