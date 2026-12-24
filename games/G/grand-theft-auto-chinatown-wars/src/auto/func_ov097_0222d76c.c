/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001c54();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020ad9d0();              /* extern */
M2C_UNK func_020b8d74();                    /* extern */
M2C_UNK func_020bf128();        /* extern */
M2C_UNK func_020bf1c0(); /* extern */
M2C_UNK func_020bf1e4();              /* extern */
M2C_UNK func_020bfa7c();              /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov097_0222f434;
extern M2C_UNK data_ov097_022303d8;

void func_ov097_0222d76c(s32 arg0) {
    s32 spC[3];
    s32 sp4[2];

    func_020a3818(spC, &data_ov097_0222f434);
    func_02001c54(arg0 + 0x252C, spC);
    func_020bfa7c(&data_021ebfe9, 0);
    func_020bf1e4(&data_021ebfe9, 0);
    func_020bf1c0(&data_021ebfe9, 0, 0, 0, 0);
    func_020ad9d0(&data_021ec67c, 0);
    func_020b8d74(arg0 + 0x24D4, 0x57);
    func_020b8d74(arg0 + 0x24CC, 0x2D);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov097_022303d8));
    func_020bf128(&data_021ebfe9, sp4);
    func_02002a58(sp4);
}
