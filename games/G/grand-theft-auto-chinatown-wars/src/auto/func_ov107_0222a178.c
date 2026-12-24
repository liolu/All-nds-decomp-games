/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a1674();                    /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020ad9fc();              /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020c183c();              /* extern */
M2C_UNK func_ov107_02228b64(); /* extern */
M2C_UNK func_ov107_02228f54(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov107_0222bfb4;
extern M2C_UNK data_ov107_0222bfe4;
extern M2C_UNK data_ov107_0222c008;
extern M2C_UNK data_ov107_0222c014;
extern M2C_UNK data_ov107_0222c020;
extern M2C_UNK data_ov107_0222c08c;
extern M2C_UNK data_ov107_0222c4c8;

void func_ov107_0222a178(s32 arg0) {
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    s32 sp0[3];

    func_020a3818(sp30, &data_ov107_0222bfe4);
    func_020a3818(sp3C, &data_ov107_0222bfb4);
    func_ov107_02228f54(arg0 + 0x5C4, sp3C, sp30);
    func_020a3818(sp18, &data_ov107_0222c014);
    func_020a3818(sp24, &data_ov107_0222c020);
    func_ov107_02228b64(arg0 + 0x658, sp24, sp18);
    func_020a3818(sp0, &data_ov107_0222c008);
    func_020a3818(spC, &data_ov107_0222c08c);
    func_ov107_02228b64(arg0 + 0x650, spC, sp0);
    func_020a1674(arg0 + 0x650, 1);
    func_020c183c(&data_021ebfe9, 8);
    func_020c183c(&data_021ebfe9, 0xC);
    func_020ad9fc(&data_021ec67c, 0x19);
    func_020af480(arg0, *(PAIR8 *) (&data_ov107_0222c4c8));
}
