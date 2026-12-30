#include "m2c.h"

M2C_UNK func_01ff9880();   /* extern */
s16 func_0209a2d4();                       /* extern */
extern M2C_UNK data_020e2e70;
extern M2C_UNK data_020e2e54;
extern s32 data_020fdb1c;
extern M2C_UNK data_021105f8;
extern s32 data_02107bac;

typedef struct {
    s32 entry[7];
} Table;

void func_02091bd8(void *arg0, s32 arg1) {
    Table names = *(Table *) &data_020e2e70;
    Table paths = *(Table *) &data_020e2e54;

    func_01ff9880(arg0 + 0x18, paths.entry[data_020fdb1c], names.entry[data_020fdb1c]);
    M2C_FIELD(arg0, s32 *, 0x10)  = (s32) data_02107bac;
    M2C_FIELD(arg0, s32 *, 0)     = -1;
    M2C_FIELD(arg0, s32 *, 0xE48) = arg1;
    M2C_FIELD(arg0, s32 *, 0x190) = 0;
    M2C_FIELD(arg0, s16 *, 0x14)  = func_0209a2d4(&data_021105f8);
}
