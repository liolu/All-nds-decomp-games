/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a8364(); /* extern */
s32 func_020aac74();                             /* extern */
M2C_UNK func_020aadbc();         /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov089_022263ac();                   /* extern */
M2C_UNK func_ov089_022263cc();              /* extern */
M2C_UNK func_ov089_02226934();                   /* extern */
M2C_UNK func_ov089_02226a04();                   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov089_02229da8;
extern M2C_UNK data_ov089_02229db0;

void func_ov089_0222631c(s32 arg0) {
    s32 sp18[2];
    s32 sp10[2];

    func_020a8364(&data_021ec7a8, 0x4CB, 0, 0xD2, 1, 1, 1, 1);
    func_ov089_022263ac(arg0);
    func_ov089_022263cc(arg0 + 0x374, 0);
    func_ov089_02226934(arg0);
    func_ov089_02226a04(arg0);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov089_02229db0));
    func_020b61e8(&data_021ebfe2, 0xD2, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov089_02229da8));
    func_020aadbc(func_020aac74(0), 0x16, sp10);
    func_02002a58(sp10);
}
