/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a8364(); /* extern */
s32 func_020b7774();                        /* extern */
M2C_UNK func_ov090_02223da8();        /* extern */
s32 func_ov090_02223dc4();               /* extern */
s32 func_ov090_02223f14();                          /* extern */
M2C_UNK func_ov090_02223f28();              /* extern */
M2C_UNK func_ov090_0222418c();              /* extern */
s32 func_ov090_022245c0();   /* extern */
s32 func_ov090_022254c0();                    /* extern */
s32 func_ov090_022255b8();                    /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov090_02227ad8;

void func_ov090_02223dd4(void *arg0) {
    s32 sp18[1];
    s32 sp10[2];
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 var_r5;

    if (((s32) M2C_FIELD(arg0, s32 *, 0xB60) > 0) || (M2C_FIELD(arg0, s32 *, 0x108) == 0)) {
        return;
    }
    if ((func_ov090_02223f14() >= (s32) M2C_FIELD(arg0, s32 *, 0xB70)) &&
        (temp_r0 = func_ov090_022255b8(arg0), (temp_r0 != -1)) && (temp_r0_2 = func_ov090_022254c0(arg0), (temp_r0_2 != -1)) &&
        (func_ov090_022245c0(arg0, temp_r0, temp_r0_2, sp18) != 0)) {
        var_r5 = 0x8CA - (M2C_FIELD(arg0, s32 *, 0xB64) * 0x12C);
        if (var_r5 < 0x12C) {
            var_r5 = 0x12C;
        }
        func_ov090_02223f28(func_ov090_02223dc4(arg0 + 0x150, (*(s32 *) sp18)), 4);
        func_ov090_0222418c(func_ov090_02223dc4(arg0 + 0x150, (*(s32 *) sp18)), var_r5);
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov090_02227ad8));
        func_ov090_02223da8(func_ov090_02223dc4(arg0 + 0x150, (*(s32 *) sp18)), sp10);
        func_02002a58(sp10);
        if (M2C_FIELD(arg0, s32 *, 0xB64) != 1) {
            temp_r0_3 = func_020b7774(0, 3);
            switch (temp_r0_3) {                    /* irregular */
                case 0:
                    func_020a8364(&data_021ec7a8, 0x4CE, 0, 0xD2, 0, 0, 1, 1);
                    return;
                case 1:
                    func_020a8364(&data_021ec7a8, 0x4CD, 0, 0xD2, 0, 0, 1, 1);
                    return;
                case 2:
                    func_020a8364(&data_021ec7a8, 0x4CF, 0, 0xD2, 0, 0, 1, 1);
                    break;
            }
        }
    }
}
