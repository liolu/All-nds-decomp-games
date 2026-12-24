/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02004c58();                   /* extern */
M2C_UNK func_02016cf0();              /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020b8d74();                    /* extern */
M2C_UNK func_020bf128();        /* extern */
M2C_UNK func_020bf1c0(); /* extern */
M2C_UNK func_ov092_02225be4(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov000_02217e78;
extern M2C_UNK data_ov092_02225f04;
extern M2C_UNK data_ov092_02226208;
extern M2C_UNK data_ov092_022265b0;
extern M2C_UNK data_ov092_022265b8;

void func_ov092_02225b68(s32 arg0) {
    s32 spC[3];
    s32 sp4[2];

    func_02016cf0(arg0, &data_ov092_022265b8);
    func_020a3818(spC, &data_ov092_02225f04);
    func_ov092_02225be4(&data_ov000_02217e78, spC, 0x5A);
    func_020b8d74(arg0 + 0x1C, 8);
    func_020b8d74(arg0 + 0x24, 0x12);
    func_02004c58(&data_ov092_022265b0);
    func_020bf1c0(&data_021ebfe9, 0, 0, 0, 0);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov092_02226208));
    func_020bf128(&data_021ebfe9, sp4);
    func_02002a58(sp4);
}
