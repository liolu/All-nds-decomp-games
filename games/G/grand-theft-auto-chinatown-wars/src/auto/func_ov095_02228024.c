/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02004c58();                   /* extern */
M2C_UNK func_02016cf0();           /* extern */
M2C_UNK func_020a1684();                 /* extern */
M2C_UNK func_020a3818();        /* extern */
s32 func_020abaf4();                       /* extern */
M2C_UNK func_020b8d74();                 /* extern */
M2C_UNK func_020be300();         /* extern */
M2C_UNK func_020bf128();        /* extern */
M2C_UNK func_ov095_02223e18(); /* extern */
M2C_UNK func_ov095_02228104();                /* extern */
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov095_0222877c;
extern M2C_UNK data_ov095_02228788;
extern M2C_UNK data_ov095_02228b08;
extern M2C_UNK data_ov095_02229050;
extern M2C_UNK data_ov095_02229058;

void func_ov095_02228024(void *arg0) {
    s32 sp14[3];
    s32 sp8[3];
    s32 sp0[2];

    func_02016cf0(arg0, &data_ov095_02229050);
    func_02004c58(&data_ov095_02229058);
    M2C_FIELD(arg0, s8 *, 0x77C)  = 0;
    M2C_FIELD(arg0, s8 *, 0x77D)  = 0;
    M2C_FIELD(arg0, s8 *, 0x77E)  = 0;
    M2C_FIELD(arg0, s32 *, 0x740) = 4;
    M2C_FIELD(arg0, s32 *, 0x744) = 4;
    func_020b8d74(arg0 + 0x748, 0x26);
    func_020b8d74(arg0 + 0x750, 0x23);
    func_020b8d74(arg0 + 0x758, 0x57);
    func_020a3818(sp8, &data_ov095_02228788);
    func_020a3818(sp14, &data_ov095_0222877c);
    func_ov095_02223e18(arg0 + 0x78C, sp14, sp8);
    func_020a1684(arg0 + 0x78C, 1);
    func_ov095_02228104(arg0 + 0x798);
    func_020be300(&data_021ebfe9, 6, 1);
    M2C_FIELD(arg0, s32 *, 0xA84) = func_020abaf4(&data_021ebfe3);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov095_02228b08));
    func_020bf128(&data_021ebfe9, sp0);
    func_02002a58(sp0);
}
