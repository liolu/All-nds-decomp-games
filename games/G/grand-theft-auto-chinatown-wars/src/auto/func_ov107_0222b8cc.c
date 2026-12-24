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
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020b8d74();                 /* extern */
M2C_UNK func_020bf128();        /* extern */
M2C_UNK func_ov107_02228b64(); /* extern */
M2C_UNK func_ov107_0222b99c(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov000_02217e78;
extern M2C_UNK data_ov107_0222c080;
extern M2C_UNK data_ov107_0222c140;
extern M2C_UNK data_ov107_0222c14c;
extern M2C_UNK data_ov107_0222c450;
extern M2C_UNK data_ov107_0222cc70;
extern M2C_UNK data_ov107_0222cc78;

void func_ov107_0222b8cc(void *arg0) {
    s32 sp20[3];
    s32 sp14[3];
    s32 sp8[3];
    s32 sp0[2];

    func_02016cf0(arg0, &data_ov107_0222cc70);
    func_02004c58(&data_ov107_0222cc78);
    M2C_FIELD(arg0, s32 *, 0x5B4) = 0;
    M2C_FIELD(arg0, s8 *, 0x5AD)  = 0;
    M2C_FIELD(arg0, s8 *, 0x624)  = 1;
    M2C_FIELD(arg0, s8 *, 0x5AC)  = 0;
    func_020a3818(sp20, &data_ov107_0222c080);
    func_ov107_0222b99c(&data_ov000_02217e78, sp20, 0x10E);
    func_020b8d74(arg0 + 0x164, 0x15);
    func_020b8d74(arg0 + 0x16C, 0x52);
    func_020b8d74(arg0 + 0x174, 0x51);
    func_020b8d74(arg0 + 0x17C, 0xF);
    func_020a3818(sp8, &data_ov107_0222c14c);
    func_020a3818(sp14, &data_ov107_0222c140);
    func_ov107_02228b64(arg0 + 0x660, sp14, sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov107_0222c450));
    func_020bf128(&data_021ebfe9, sp0);
    func_02002a58(sp0);
}
