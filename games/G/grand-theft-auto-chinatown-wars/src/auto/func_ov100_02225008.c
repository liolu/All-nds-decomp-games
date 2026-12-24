/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001c54();           /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c80();                      /* extern */
M2C_UNK func_020a3818();        /* extern */
s32 func_020a6f30();                       /* extern */
M2C_UNK func_020a6f74();              /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020af454();                      /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_ov100_02224e9c();     /* extern */
M2C_UNK func_ov100_022251fc();           /* extern */
extern M2C_UNK data_ov100_02228794;
extern M2C_UNK data_ov100_022287a0;
extern M2C_UNK data_ov100_022287ac;
extern M2C_UNK data_ov100_022287b8;
extern M2C_UNK data_ov100_022287c4;
extern M2C_UNK data_ov100_022287d0;
extern M2C_UNK data_ov100_02228e88;
extern M2C_UNK data_ov100_02228e90;
extern M2C_UNK data_ov100_02228e98;
extern M2C_UNK data_ov100_02228ea0;
extern M2C_UNK data_ov100_02228ea8;
extern M2C_UNK data_ov100_02228eb0;
extern M2C_UNK data_ov100_02228eb8;
extern M2C_UNK data_ov100_02228ec0;
extern M2C_UNK data_ov100_02228ec8;
extern M2C_UNK data_ov100_02228ed0;

void func_ov100_02225008(void *arg0) {
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r5;
    s32 var_r5_2;
    u32 temp_r0;

    func_ov100_02224e9c(sp10, arg0 + 0x2C);
    if (func_020a74d8(sp10) == 0) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    func_02016c68(sp10);
    if (var_r5 != 0) {
        func_02016c80(arg0 + 0xCC);
        func_020af454(arg0);
        return;
    }
    func_ov100_02224e9c(sp8, arg0 + 0x2C);
    if (func_020a6f30(sp8) == 0) {
        var_r5_2 = 1;
    } else {
        var_r5_2 = 0;
    }
    func_02016c68(sp8);
    if (var_r5_2 != 0) {
        func_02016c80(arg0 + 0xCC);
        func_020af454(arg0);
        return;
    }
    func_ov100_02224e9c(sp0, arg0 + 0x2C);
    func_020a6f74(sp0, 1);
    func_02016c68(sp0);
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x28);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_ov100_022251fc(arg0 + 0x2C, 1);
            func_020af480(arg0, *(PAIR8 *) (&data_ov100_02228ed0));
            return;
        case 1:
            func_020a3818(sp54, &data_ov100_02228794);
            func_02001c54(arg0 + 0x1C, sp54);
            func_020af480(arg0, *(PAIR8 *) (&data_ov100_02228ec8));
            return;
        case 2:
            func_020a3818(sp48, &data_ov100_022287a0);
            func_02001c54(arg0 + 0x1C, sp48);
            func_020af480(arg0, *(PAIR8 *) (&data_ov100_02228ec0));
            return;
        case 3:
            func_020a3818(sp3C, &data_ov100_022287ac);
            func_02001c54(arg0 + 0x1C, sp3C);
            func_020af480(arg0, *(PAIR8 *) (&data_ov100_02228eb8));
            return;
        case 4:
            func_020a3818(sp30, &data_ov100_022287b8);
            func_02001c54(arg0 + 0x1C, sp30);
            func_020af480(arg0, *(PAIR8 *) (&data_ov100_02228eb0));
            return;
        case 5:
            func_020a3818(sp24, &data_ov100_022287c4);
            func_02001c54(arg0 + 0x1C, sp24);
            func_020af480(arg0, *(PAIR8 *) (&data_ov100_02228ea8));
            return;
        case 6:
            func_020a3818(sp18, &data_ov100_022287d0);
            func_02001c54(arg0 + 0x1C, sp18);
            func_020af480(arg0, *(PAIR8 *) (&data_ov100_02228ea0));
            return;
        case 7:
            func_020af480(arg0, *(PAIR8 *) (&data_ov100_02228e98));
            return;
        case 8:
            func_020af480(arg0, *(PAIR8 *) (&data_ov100_02228e90));
            return;
        default:
            func_020af480(arg0, *(PAIR8 *) (&data_ov100_02228e88));
            return;
    }
}
