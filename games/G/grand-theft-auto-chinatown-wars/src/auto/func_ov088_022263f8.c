/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020abd84();   /* extern */
M2C_UNK func_020abdb8();              /* extern */
M2C_UNK func_020b1c70();         /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov088_02229d64;
extern M2C_UNK data_ov088_02229f5c;
extern M2C_UNK data_ov088_0222aa30;

void func_ov088_022263f8(s32 arg0) {
    s32 sp8[3];
    s32 sp0[2];

    func_020a3818(sp8, &data_ov088_02229f5c);
    func_020abd84(&data_021ec67c, sp8, 1);
    func_020abdb8(&data_021ec67c, M2C_FIELD(&data_ov088_02229d64, s32 *, 0x30));
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov088_0222aa30));
    func_020b1c70(sp0, 0xF, 1);
    func_02002a58(sp0);
}
