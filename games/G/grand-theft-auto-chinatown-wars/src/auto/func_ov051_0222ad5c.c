/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020abd84();   /* extern */
M2C_UNK func_020abdb8();              /* extern */
M2C_UNK func_020abffc();    /* extern */
M2C_UNK func_020ac070();              /* extern */
s32 func_020ac0cc();                  /* extern */
s32 func_020ac164();                  /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_ov051_022290d4();                   /* extern */
M2C_UNK func_ov051_0222adf8();                   /* extern */
M2C_UNK func_ov051_0222ae18();             /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02217e78;
extern M2C_UNK data_ov051_0222d564;
extern M2C_UNK data_ov051_0222dc38;

void func_ov051_0222ad5c(s32 arg0) {
    s32 sp0[3];

    func_ov051_022290d4(arg0 + 0x42C);
    func_ov051_0222adf8(arg0);
    func_ov051_0222ae18(&data_ov000_02217e78);
    func_020a3818(sp0, &data_ov051_0222d564);
    func_020abd84(&data_021ec67c, sp0, 1);
    func_020abdb8(&data_021ec67c, 0x10E);
    if (func_020ac0cc(&data_021ec67c, 2) == 5) {
        if (func_020ac164(&data_021ec67c, 2) < 0x22) {
            func_020ac070(&data_021ec67c, 2);
            func_020abffc(&data_021ec67c, 5, 0x11, 0);
        }
    } else {
        func_020ac070(&data_021ec67c, 2);
        func_020abffc(&data_021ec67c, 5, 0x11, 0);
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov051_0222dc38));
}
