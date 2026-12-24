/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a8108(); /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020a854c(); /* extern */
M2C_UNK func_020aa758();              /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020af480();       /* extern */
s32 func_ov086_02226918();               /* extern */
u8 *func_ov086_02228058();               /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov086_02229ab8;
extern M2C_UNK data_ov086_02229e00;

void func_ov086_022287dc(void *arg0) {
    s32 sp34[3];
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp10[3];
    M2C_UNK *var_r6;
    M2C_UNK *var_r6_2;
    s32 temp_r0;
    s32 var_r4;
    s32 var_r4_2;

    if ((s32) M2C_FIELD(arg0, s32 *, 0x454) <= 1) {
        var_r6 = &data_ov086_02229ab8;
        var_r4 = 0;
        do {
            if (*func_ov086_02228058(arg0 + 0x44C, var_r4) == 1) {
                func_020aa758(sp28, func_ov086_02226918(arg0 + 0x418, var_r4));
                func_020a3818(sp34, var_r6);
                func_020a8108(&data_021ec7a8, sp34, 1, 0x4CB, 7, sp28);
                func_020aa800(sp28);
            }
            var_r4 += 1;
            var_r6 = (M2C_UNK *) ((s8 *) var_r6 + 0xC);
        } while (var_r4 < 3);
    } else {
        var_r6_2 = &data_ov086_02229ab8;
        var_r4_2 = 0;
        do {
            if (*func_ov086_02228058(arg0 + 0x44C, var_r4_2) == 1) {
                func_020aa758(sp10, func_ov086_02226918(arg0 + 0x418, var_r4_2));
                func_020a3818(sp1C, var_r6_2);
                func_020a8108(&data_021ec7a8, sp1C, 0, 0x4CB, 7, sp10);
                func_020aa800(sp10);
            }
            var_r4_2 += 1;
            var_r6_2 = (M2C_UNK *) ((s8 *) var_r6_2 + 0xC);
        } while (var_r4_2 < 3);
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x454);
    if (temp_r0 == 0) {
        func_020a854c(&data_021ec7a8, 0x4C2, 0, 0xD2, 0, 1);
        func_020a8364(&data_021ec7a8, 0x4C4, 0, 0xD2, 1, 1, 1, 1);
    } else if (temp_r0 == 1) {
        func_020a8364(&data_021ec7a8, 0x4C5, 0, 0xD2, 1, 1, 1, 1);
    } else {
        func_020a8364(&data_021ec7a8, 0x4C6, 0, 0xD2, 1, 1, 1, 1);
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov086_02229e00));
}
