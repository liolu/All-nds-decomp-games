/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004c58();                   /* extern */
M2C_UNK func_02016cf0();           /* extern */
M2C_UNK func_020a1664();                 /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020aa654();                 /* extern */
M2C_UNK func_020ad9d0();              /* extern */
M2C_UNK func_ov103_02222224(); /* extern */
M2C_UNK func_ov103_02222370();   /* extern */
M2C_UNK func_ov103_0222d588();                /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02219fc8;
extern M2C_UNK data_ov103_0222dd3c;
extern M2C_UNK data_ov103_0222dd48;
extern M2C_UNK data_ov103_0222ea78;
extern M2C_UNK data_ov103_0222ea80;

void func_ov103_0222d504(void *arg0) {
    s32 spC[3];
    s32 sp0[3];

    func_02016cf0(arg0, &data_ov103_0222ea78);
    func_02004c58(&data_ov103_0222ea80);
    M2C_FIELD(arg0, s8 *, 0x25D) = 0;
    M2C_FIELD(arg0, s8 *, 0x22C) = 0;
    func_020a3818(sp0, &data_ov103_0222dd48);
    func_020a3818(spC, &data_ov103_0222dd3c);
    func_ov103_02222224(arg0 + 0x24, spC, sp0);
    func_020a1664(arg0 + 0x24, 1);
    func_020aa654(arg0 + 0x24, 0);
    func_020ad9d0(&data_021ec67c, 2);
    func_ov103_02222370(&data_ov000_02219fc8, 0xE, 0);
    func_ov103_0222d588(arg0);
}
