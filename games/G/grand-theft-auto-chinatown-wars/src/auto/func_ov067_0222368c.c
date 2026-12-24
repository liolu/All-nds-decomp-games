/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6f74();                    /* extern */
M2C_UNK func_020a71f4();                    /* extern */
M2C_UNK func_020abc28();              /* extern */
M2C_UNK func_020abd84();         /* extern */
M2C_UNK func_020abdb8();                    /* extern */
M2C_UNK func_020ac40c();                    /* extern */
M2C_UNK func_020ad170();                    /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020bcdb4(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov067_022264dc;
extern M2C_UNK data_ov067_02226a78;

void func_ov067_0222368c(s32 arg0) {
    s32 spC[3];
    s32 sp4[2];

    func_020bcdb4(sp4, &data_021ebfe9, 6, 4, 0);
    func_020abc28(arg0 + 0x1C, sp4);
    func_02016c68(sp4);
    func_020a3818(spC, &data_ov067_022264dc);
    func_020abd84(arg0 + 0x1C, spC, 1);
    func_020abdb8(arg0 + 0x1C, 0);
    func_020a71f4(arg0 + 0x1C, 0);
    func_020ac40c(arg0 + 0x1C, 0);
    func_020a6f74(arg0 + 0x1C, 1);
    func_020ad170(arg0 + 0x1C, 1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov067_02226a78));
}
