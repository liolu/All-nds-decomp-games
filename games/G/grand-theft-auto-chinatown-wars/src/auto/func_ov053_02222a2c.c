/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a6b2c();           /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a8364(); /* extern */
s32 func_020aa5f0();    /* extern */
M2C_UNK func_020af454();                      /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_ov053_022224f0();                          /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov053_022267f0;
extern M2C_UNK data_ov053_022267f8;
extern M2C_UNK data_ov053_02226800;
extern M2C_UNK data_ov053_02226808;

void func_ov053_02222a2c(void *arg0) {
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp10[2];
    s32 temp_r0;
    s32 temp_r5;

    if (func_020a74d8(arg0 + 0x5C) != 0) {
        if ((s32) M2C_FIELD(arg0, s32 *, 0x30) > 0) {
            func_020a6b2c(sp1C, arg0 + 0x5C);
            func_02001970(sp18, 0x1000);
            temp_r5 = func_020aa5f0(arg0 + 0x1C, sp1C, sp18);
            func_020a6bcc(sp1C);
            if (temp_r5 != 0) {
                if ((M2C_FIELD(arg0, s32 *, 0x30) == 1) && (M2C_FIELD(arg0, u8 *, 0x27) == 0)) {
                    func_020a8364(&data_021ec7a8, 0x4D8, 0, 0xD2, 0, 0, 1, 1);
                    M2C_FIELD(arg0, u8 *, 0x27) = 1U;
                }
                temp_r0                      = func_ov053_022224f0();
                M2C_FIELD(arg0, s32 *, 0x3C) = temp_r0;
                if (temp_r0 > (s32) M2C_FIELD(arg0, s32 *, 0x40)) {
                    func_020af454(arg0);
                    func_020af480(arg0, *(PAIR8 *) (&data_ov053_02226808));
                    return;
                }
                func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov053_02226800));
                func_020b61e8(&data_021ebfe2, 0xA, sp10);
                func_02002a58(sp10);
                return;
            }
            func_020af480(arg0, *(PAIR8 *) (&data_ov053_022267f8));
            return;
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov053_022267f0));
    }
}
