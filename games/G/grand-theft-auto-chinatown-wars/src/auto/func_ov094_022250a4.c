/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a1664();                    /* extern */
M2C_UNK func_020a1674();                    /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_ov094_02221618(); /* extern */
M2C_UNK func_ov094_02225128(); /* extern */
extern M2C_UNK data_ov094_02225f78;
extern M2C_UNK data_ov094_02225f84;
extern M2C_UNK data_ov094_022261f8;
extern M2C_UNK data_ov094_02226200;

void func_ov094_022250a4(s32 arg0) {
    s32 sp1C[3];
    s32 sp10[3];
    s32 sp8[2];
    s32 sp0[2];

    func_020a3818(sp10, &data_ov094_02225f84);
    func_020a3818(sp1C, &data_ov094_02225f78);
    func_ov094_02221618(arg0 + 0x974, sp1C, sp10);
    func_020a1664(arg0 + 0x974, 1);
    func_020a1674(arg0 + 0x974, 1);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov094_02226200));
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov094_022261f8));
    func_ov094_02225128(arg0 + 0x7F4, sp8, sp0);
    func_02002a58(sp0);
    func_02002a58(sp8);
}
