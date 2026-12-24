/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a1694(); /* extern */
M2C_UNK func_020a3818();           /* extern */
M2C_UNK func_020a7790(); /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020a842c();                   /* extern */
M2C_UNK func_020b9c90();                    /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov052_02224e6c;
extern M2C_UNK data_ov052_02225648;

void func_ov052_02223650(void *arg0) {
    s32 sp1C[3];
    s32 sp18[1];
    s32 sp10[2];

    func_020a842c(&data_021ec7a8);
    func_020b9c90(arg0 + 0x370, 0);
    func_020a8364(&data_021ec7a8, 0x4D2, 0, 0xD2, 1, 1, 1, 1);
    func_020a8364(&data_021ec7a8, 0x4DB, 0, 0xD2, 0, 0, 1, 1);
    func_020a3818(sp1C, (M2C_UNK *) ((s8 *) &data_ov052_02224e6c + (0xC * M2C_FIELD(arg0, s32 *, 0x344))));
    func_02001970(sp18, 0x64000);
    func_020a1694(arg0 + 0x318, sp1C, sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov052_02225648));
    func_020a7790(&data_021ec67c, arg0 + 0x318, sp10);
    func_02002a58(sp10);
}
