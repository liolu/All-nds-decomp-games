/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a2b10();                       /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b01b8();                   /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov080_02223c20();                /* extern */
M2C_UNK func_ov080_022250cc();     /* extern */
M2C_UNK func_ov080_02226790();                /* extern */
M2C_UNK func_ov080_02226798(); /* extern */
M2C_UNK func_ov080_022267b4();                /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov080_02228aa8;
extern M2C_UNK data_ov080_022290d8;
extern M2C_UNK data_ov080_02229268;

void func_ov080_02226668(void *arg0) {
    s32 sp28[3];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 temp_r4;

    if (M2C_FIELD(arg0, u8 *, 0x72D) == 0) {
        M2C_FIELD(arg0, s32 *, 0x728) = (s32) (M2C_FIELD(arg0, s32 *, 0x728) + 1);
        if (M2C_FIELD(arg0, s32 *, 0x728) == 0xE10) {
            M2C_FIELD(arg0, s8 *, 0x72C) = 0;
            M2C_FIELD(arg0, u8 *, 0x72D) = 1U;
            func_ov080_02226790(arg0 + 0x96C);
            func_ov080_022250cc(sp20, arg0 + 0x118);
            func_020a3818(sp28, &data_ov080_02228aa8);
            func_ov080_02226798(arg0 + 0x120, sp20, sp28, 0xB4);
            func_020b01b8(sp20);
            func_ov080_022267b4(arg0 + 0x120);
            func_ov080_02223c20(arg0 + 0x120);
            if ((s32) M2C_FIELD(arg0, s32 *, 0x718) > 0) {
                func_020abcc4(sp18, &data_021ec67c);
                temp_r4 = func_020a2b10(sp18);
                func_02016c74(sp18);
                if (temp_r4 != 0) {
                    func_020a8364(&data_021ec7a8, 0x4C9, 0, 0xD2, 1, 1, 1, 1);
                }
            } else {
                M2C_FIELD(arg0, s8 *, 0x114) = 1;
                M2C_FIELD(arg0, s8 *, 0x724) = 0;
                M2C_FIELD(arg0, s8 *, 0x9C4) = 0;
                M2C_FIELD(arg0, s8 *, 0xCC)  = 0;
                M2C_FIELD(arg0, s8 *, 0xCD)  = 0;
                func_020af480(arg0, *(PAIR8 *) (&data_ov080_02229268));
            }
        } else {
            func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov080_022290d8));
            func_020b61e8(&data_021ebfe2, 1, sp10);
            func_02002a58(sp10);
        }
    }
}
