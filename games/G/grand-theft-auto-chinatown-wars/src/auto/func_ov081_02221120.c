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
s32 func_020a6f30();                          /* extern */
M2C_UNK func_020a75c0();           /* extern */
M2C_UNK func_020abcc4();           /* extern */
M2C_UNK func_020aced0();                         /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b785c();           /* extern */
M2C_UNK func_ov081_02220e18();                   /* extern */
M2C_UNK func_ov081_0222123c();           /* extern */
extern M2C_UNK data_ov081_022285d0;
extern M2C_UNK data_ov081_022285d8;
extern M2C_UNK data_ov081_022285f8;
extern M2C_UNK data_ov081_02228698;
extern M2C_UNK data_ov081_02228908;
extern M2C_UNK data_ov081_02228930;

void func_ov081_02221120(void *arg0, s32 arg1) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    if (arg1 != 0) {
        func_020af454();
        func_020aced0(arg0 + 0x1C);
        func_ov081_02220e18(arg0 + 0x44);
        if (func_020a6f30(arg0 + 0x1C) != 0) {
            func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov081_02228698));
            func_020a75c0(arg0 + 0x1C, sp10);
            func_02002a58(sp10);
            if (M2C_FIELD(arg0, u8 *, 0xE8) != 0) {
                func_ov081_0222123c(arg0 + 0xAC, 1);
            }
        } else {
            func_020af480(arg0, *(PAIR8 *) (&data_ov081_02228908));
        }
    } else {
        if (M2C_FIELD(arg0, u8 *, 0xE8) != 0) {
            func_ov081_0222123c(arg0 + 0xAC, 0);
        }
        if (func_020a6f30(arg0 + 0x1C) != 0) {
            if (M2C_FIELD(arg0, u8 *, 0x84) != 0) {
                func_020af480(arg0, *(PAIR8 *) (&data_ov081_022285d8));
                return;
            }
            func_020abcc4(sp8, arg0 + 0x1C);
            temp_r5 = func_020a2b10(sp8);
            func_02016c74(sp8);
            if (temp_r5 != 0) {
                func_020abcc4(sp0, arg0 + 0x1C);
                func_020b785c(arg0 + 0x30, sp0);
                func_02016c74(sp0);
                func_020af480(arg0, *(PAIR8 *) (&data_ov081_022285f8));
                return;
            }
            func_020af480(arg0, *(PAIR8 *) (&data_ov081_02228930));
            return;
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov081_022285d0));
    }
}
