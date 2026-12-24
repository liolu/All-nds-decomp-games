/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016cbc();                    /* extern */
M2C_UNK func_020170a4();                         /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a3a94(); /* extern */
M2C_UNK func_020af480();       /* extern */
s32 func_020af6c4();          /* extern */
M2C_UNK func_020af7a4(); /* extern */
M2C_UNK func_020af7b8();       /* extern */
M2C_UNK func_ov097_02222678(); /* extern */
M2C_UNK func_ov097_0222d6fc();                /* extern */
extern M2C_UNK data_ov000_02218b24;
extern M2C_UNK data_ov097_0222f470;
extern M2C_UNK data_ov097_02230c48;
extern M2C_UNK data_ov097_02230c50;
extern M2C_UNK data_ov097_02230c58;
extern M2C_UNK data_ov097_02230c60;
extern M2C_UNK data_ov097_02230c68;
extern M2C_UNK data_ov097_02230e1c;

void func_ov097_0222d600(void *arg0, s32 arg1, s32 arg2) {
    s32 sp20[3];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_020170a4(1);
    func_02016cbc(arg0 + 0x34, arg1);
    func_02016cbc(arg0 + 0x3C, arg2);
    M2C_FIELD(arg0, s32 *, 0x54) = func_020af6c4(arg0, &data_ov097_02230e1c, 0);
    func_020a3a94(sp18, arg0, *(PAIR8 *) (&data_ov097_02230c68));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x54), 0, sp18);
    func_02002a58(sp18);
    func_020a3a94(sp10, arg0, *(PAIR8 *) (&data_ov097_02230c60));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x54), 1, sp10);
    func_02002a58(sp10);
    func_020a3a94(sp8, arg0, *(PAIR8 *) (&data_ov097_02230c58));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x54), 0x1B, sp8);
    func_02002a58(sp8);
    func_020a3a94(sp0, arg0, *(PAIR8 *) (&data_ov097_02230c50));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x54), 0x1C, sp0);
    func_02002a58(sp0);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x54), 0, 0);
    func_020a3818(sp20, &data_ov097_0222f470);
    func_ov097_02222678(&data_ov000_02218b24, sp20, 1);
    func_ov097_0222d6fc(arg0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov097_02230c48));
}
