/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020170a4();                         /* extern */
M2C_UNK func_020abd84();         /* extern */
M2C_UNK func_020ad194();                   /* extern */
M2C_UNK func_020b456c(); /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov040_0222177c();                   /* extern */
M2C_UNK func_ov040_022217b4();        /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02217fe0;
extern M2C_UNK data_ov040_02221f68;

void func_ov040_02221708(s32 arg0) {
    s32 sp4[2];

    func_ov040_0222177c(arg0 + 0x28);
    func_ov040_022217b4(&data_ov000_02217fe0, 0);
    func_020abd84(&data_021ec67c, arg0 + 0x1C, 1);
    func_020ad194(&data_021ec67c);
    func_020b456c(&data_021ebfe8, 0, 0, 1, -1);
    func_020170a4(0);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov040_02221f68));
    func_020b61e8(&data_021ebfe2, 0xF, sp4);
    func_02002a58(sp4);
}
