/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c80();                      /* extern */
s32 func_020a6f30();                       /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020ace08();        /* extern */
M2C_UNK func_020ace18();        /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_ov081_022219c0(); /* extern */
s32 func_ov081_02223a74();                       /* extern */
M2C_UNK func_ov081_02223a84();           /* extern */
M2C_UNK func_ov081_02223ac0();     /* extern */
M2C_UNK func_ov081_02223acc();     /* extern */
M2C_UNK func_ov081_02223ad8();     /* extern */
s32 func_ov081_022241ec();                    /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov081_022287f8;
extern M2C_UNK data_ov081_02228800;
extern M2C_UNK data_ov081_02228808;
extern M2C_UNK data_ov081_02228810;
extern M2C_UNK data_ov081_02228818;

void func_ov081_0222393c(void *arg0) {
    s32 sp2C[1];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if (func_020a74d8(&data_021ec67c) == 0) {
        return;
    }
    if (func_020a6f30(&data_021ec67c) != 0) {
        if (func_ov081_02223a74(arg0 + 0x1C) == 0) {
            M2C_FIELD(arg0, s8 *, 0x1DC) = 0;
            if (M2C_FIELD(arg0, u8 *, 0x1F5) != 0) {
                func_02016c80(arg0 + 0x208);
            }
            func_ov081_02223a84(arg0 + 0x1C, 1);
            func_02002008(sp2C, 1);
            func_ov081_022219c0(arg0 + 0x1C, 9, 0, sp2C);
            func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov081_02228818));
            func_ov081_02223ac0(arg0 + 0x1C, sp24);
            func_02002a58(sp24);
            return;
        }
        if (func_ov081_022241ec(arg0) == 0) {
            func_ov081_02223a84(arg0 + 0x1C, 1);
            func_02001970(sp20, 0x800);
            func_ov081_022219c0(arg0 + 0x1C, 9, 0, sp20);
            func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov081_02228810));
            func_ov081_02223acc(arg0 + 0x1C, sp18);
            func_02002a58(sp18);
            func_ov081_02223ad8(sp10, arg0 + 0x1C);
            func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov081_02228808));
            func_020ace08(sp10, sp8);
            func_02002a58(sp8);
            func_02016c68(sp10);
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov081_02228800));
            func_020ace18(&data_021ec67c, sp0);
            func_02002a58(sp0);
            return;
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov081_022287f8));
    }
}
