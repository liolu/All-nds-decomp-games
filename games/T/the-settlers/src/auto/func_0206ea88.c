#include "m2c.h"

M2C_UNK func_02022fe4();                /* extern */
s32 func_0204901c();                          /* extern */
M2C_UNK func_0204f308();                     /* extern */
M2C_UNK func_020547c4();                /* extern */
M2C_UNK func_02066c0c();                /* extern */
M2C_UNK func_02070228();             /* extern */
M2C_UNK func_02070c80();                     /* extern */
M2C_UNK func_02071fa8();             /* extern */
M2C_UNK func_02072128();                /* extern */
M2C_UNK func_02083a8c();         /* extern */
extern u16 data_02090aac;
extern void *data_02099374;
extern u16 data_0209b0ec;
extern u16 data_0209b0f0;
extern u16 data_0209b0f4;
extern u16 data_0209b0fc;
extern u16 data_0209b100;
extern u16 data_0209b104;
extern u16 data_0209b108;
extern u16 data_0209b10c;
extern s32 data_020aecd8;

void func_0206ea88(void *arg0, M2C_UNK arg1) {
    u16 sp2;
    u16 sp0;

    func_02083a8c(arg1, &data_0209b0fc, 2);
    func_02083a8c(arg1, &data_0209b108, 2);
    sp2 = M2C_FIELD(M2C_FIELD(arg0, void **, 4), u16 *, 4);
    sp0 = M2C_FIELD(M2C_FIELD(arg0, void **, 8), u16 *, 6);
    func_02083a8c(arg1, &sp2, 2);
    func_02083a8c(arg1, &sp0, 2);
    func_02070228(M2C_FIELD(arg0, void **, 4), arg1);
    func_02072128(data_020aecd8, 0x15);
    func_02071fa8(M2C_FIELD(arg0, void **, 8), arg1);
    func_02072128(data_020aecd8, 0x17);
    func_02022fe4(M2C_FIELD(arg0, s32 *, 0xC), arg1);
    func_02022fe4(M2C_FIELD(arg0, s32 *, 0x10), arg1);
    func_02072128(data_020aecd8, 0x17);
    func_02022fe4(M2C_FIELD(arg0, s32 *, 0x14), arg1);
    func_020547c4(M2C_FIELD(arg0, s32 *, 0x18), arg1);
    func_02022fe4(M2C_FIELD(arg0, s32 *, 0x1C), arg1);
    func_02022fe4(M2C_FIELD(arg0, s32 *, 0x20), arg1);
    func_02022fe4(M2C_FIELD(arg0, s32 *, 0x24), arg1);
    func_02072128(data_020aecd8, 0x18);
    func_02022fe4(M2C_FIELD(arg0, s32 *, 0x2C), arg1);
    func_02022fe4(M2C_FIELD(arg0, s32 *, 0x38), arg1);
    func_02066c0c(M2C_FIELD(arg0, s32 *, 0x40), arg1);
    func_02022fe4(M2C_FIELD(arg0, s32 *, 0x30), arg1);
    func_02022fe4(M2C_FIELD(arg0, s32 *, 0x34), arg1);
    func_02022fe4(M2C_FIELD(arg0, s32 *, 0x28), arg1);
    func_02070c80(arg1);
    func_0204f308(arg1);
    func_02072128(data_020aecd8, 0x19);
    func_02083a8c(arg1, M2C_FIELD(data_02099374, u16 **, 4), func_0204901c(data_02099374));
    func_02083a8c(arg1, &data_0209b104, 2);
    func_02083a8c(arg1, &data_02090aac, 2);
    func_02083a8c(arg1, &data_0209b0f4, 2);
    func_02083a8c(arg1, &data_0209b0f0, 2);
    func_02083a8c(arg1, &data_0209b10c, 2);
    func_02083a8c(arg1, &data_0209b0ec, 2);
    func_02083a8c(arg1, &data_0209b100, 2);
}
