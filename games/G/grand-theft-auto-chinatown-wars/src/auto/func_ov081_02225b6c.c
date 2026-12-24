/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016cf0();           /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020abf54();              /* extern */
M2C_UNK func_020ac40c();              /* extern */
M2C_UNK func_020ad0b8();         /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_ov081_02221120();           /* extern */
M2C_UNK func_ov081_02223a84();           /* extern */
M2C_UNK func_ov081_02223ad8();     /* extern */
M2C_UNK func_ov081_02223b3c();                /* extern */
M2C_UNK func_ov081_02223d58();           /* extern */
M2C_UNK func_ov081_02225cc0(); /* extern */
M2C_UNK func_ov081_02225efc();           /* extern */
M2C_UNK func_ov081_02225f84();      /* extern */
M2C_UNK func_ov081_02225f94();           /* extern */
M2C_UNK func_ov081_022272a4();  /* extern */
extern M2C_UNK data_ov081_022281b8;
extern M2C_UNK data_ov081_02228768;
extern M2C_UNK data_ov081_02228770;
extern M2C_UNK data_ov081_02228b38;
extern M2C_UNK data_ov081_02228b58;

void func_ov081_02225b6c(void *arg0, s32 arg1) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    M2C_UNK *var_r1;
    s32 temp_r0;

    if (arg1 == 0) {
        var_r1 = &data_ov081_02228b38;
    } else {
        var_r1 = &data_ov081_02228b58;
    }
    func_02016cf0(arg0, var_r1);
    M2C_FIELD(arg0, s32 *, 0x1D0) = arg1;
    temp_r0                       = M2C_FIELD(arg0, s32 *, 0x1D0);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_02001970(sp20, 0x4000);
            func_ov081_022272a4(sp30, sp20);
            func_ov081_02225cc0(arg0 + 0x1C, 0x13, sp30, 0);
            func_ov081_02225f84(arg0 + 0x1C, 8, 6);
            func_ov081_02223d58(arg0 + 0x1C, 0xF);
            func_ov081_02225f94(arg0 + 0x1C, 1);
            func_ov081_02225efc(arg0 + 0x1C, 1);
            break;
        case 1:
            func_020a3818(sp24, &data_ov081_022281b8);
            func_ov081_02225cc0(arg0 + 0x1C, 0x13, sp24, 0);
            func_ov081_02223ad8(sp18, arg0 + 0x1C);
            func_020ad0b8(sp18, 0x2B, 0x2B);
            func_02016c68(sp18);
            func_ov081_02223ad8(sp10, arg0 + 0x1C);
            func_020abf54(sp10, 0xC8);
            func_02016c68(sp10);
            break;
    }
    func_ov081_02223b3c(arg0 + 0x1C);
    func_ov081_02223ad8(sp8, arg0 + 0x1C);
    func_020abf54(sp8, 0x3C);
    func_02016c68(sp8);
    func_ov081_02223ad8(sp0, arg0 + 0x1C);
    func_020ac40c(sp0, 0);
    func_02016c68(sp0);
    func_ov081_02221120(arg0 + 0x1C, 1);
    func_ov081_02223a84(arg0 + 0x1C, 1);
    M2C_FIELD(arg0, s8 *, 0x1F4) = 1;
    M2C_FIELD(arg0, s8 *, 0x1F5) = 0;
    M2C_FIELD(arg0, s8 *, 0x1F6) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x1D0) == 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov081_02228770));
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov081_02228768));
}
