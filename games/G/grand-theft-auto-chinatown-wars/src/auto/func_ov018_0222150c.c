/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020170a4();                         /* extern */
M2C_UNK func_020ada7c();         /* extern */
M2C_UNK func_020adb18();              /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov018_0222155c();                      /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov018_02227358;

void func_ov018_0222150c(s32 arg0) {
    s32 sp0[2];

    func_ov018_0222155c();
    func_020170a4(1);
    func_020ada7c(&data_021ec67c, 0, 1);
    func_020adb18(&data_021ec67c, 1);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov018_02227358));
    func_020b61e8(&data_021ebfe2, 5, sp0);
    func_02002a58(sp0);
}
