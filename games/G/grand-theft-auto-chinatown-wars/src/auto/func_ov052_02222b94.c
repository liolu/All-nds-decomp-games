/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020bde58();         /* extern */
M2C_UNK func_ov052_02222640();              /* extern */
M2C_UNK func_ov052_02222be8();                      /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov052_02225a68;

void func_ov052_02222b94(void *arg0) {
    s32 sp0[2];

    func_020bde58(&data_021ebfe9, 0x64, 0);
    func_ov052_02222640(arg0 + 0x1C, 0);
    func_ov052_02222be8();
    M2C_FIELD(arg0, s32 *, 0x344) = 1;
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov052_02225a68));
    func_020b61e8(&data_021ebfe2, 0x96, sp0);
    func_02002a58(sp0);
}
