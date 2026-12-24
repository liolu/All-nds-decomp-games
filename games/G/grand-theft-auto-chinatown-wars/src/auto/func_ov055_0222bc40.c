/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02004c58();                   /* extern */
M2C_UNK func_020a14b8();                   /* extern */
M2C_UNK func_020a1694(); /* extern */
M2C_UNK func_020a17c8();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020ad9fc();              /* extern */
M2C_UNK func_020b8d74();                    /* extern */
M2C_UNK func_020bde44();         /* extern */
M2C_UNK func_020bde74();         /* extern */
M2C_UNK func_020bf128();        /* extern */
M2C_UNK func_020bf1c0(); /* extern */
M2C_UNK func_020bf1e4();              /* extern */
M2C_UNK func_020bf1f8();              /* extern */
M2C_UNK func_020bfa7c();              /* extern */
M2C_UNK func_020c0458();              /* extern */
s32 func_ov055_022284a4();                  /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov055_0222c040;
extern M2C_UNK data_ov055_0222c8f8;
extern M2C_UNK data_ov055_0222ceb8;

void func_ov055_0222bc40(s32 arg0) {
    s32 sp18[3];
    s32 sp10[2];
    s32 spC[1];
    s32 sp4[2];

    func_02004c58(&data_ov055_0222ceb8);
    func_020bde44(&data_021ebfe9, 0x1E, 0);
    func_020bde74(&data_021ebfe9, 0x1E, 0);
    func_020a14b8(sp10);
    func_020a3818(sp18, &data_ov055_0222c040);
    func_02001970(spC, 0xF000);
    func_020a1694(sp10, sp18, spC);
    func_020c0458(&data_021ebfe9, 0);
    func_020ad9fc(&data_021ec67c, 1);
    func_020bf1c0(&data_021ebfe9, 0, 0, 0, 0);
    func_020bf1f8(&data_021ebfe9, 0);
    func_020bfa7c(&data_021ebfe9, 0);
    func_020bf1e4(&data_021ebfe9, 0);
    func_020b8d74(arg0 + 0x4E54, 0x43);
    func_020b8d74(func_ov055_022284a4(arg0 + 0x4B4C, 0), 0);
    func_020b8d74(func_ov055_022284a4(arg0 + 0x4B4C, 1), 0x11);
    func_020b8d74(func_ov055_022284a4(arg0 + 0x4B4C, 2), 0xF);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov055_0222c8f8));
    func_020bf128(&data_021ebfe9, sp4);
    func_02002a58(sp4);
    func_020a17c8(sp10);
}
