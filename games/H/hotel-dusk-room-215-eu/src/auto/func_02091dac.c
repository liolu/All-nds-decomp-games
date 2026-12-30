#include "m2c.h"

M2C_UNK func_01ff9880();   /* extern */
s16 func_0209a370();                       /* extern */
extern M2C_UNK data_020e4b50;
extern M2C_UNK data_020e4b34;
extern s32 data_02100bbc;
extern M2C_UNK data_02113694;
extern s32 data_0210ac48;

typedef struct {
    s32 entry[7];
} Table;

void func_02091dac(void *arg0, s32 arg1) {
    Table names = *(Table *) &data_020e4b50;
    Table paths = *(Table *) &data_020e4b34;

    func_01ff9880(arg0 + 0x18, paths.entry[data_02100bbc], names.entry[data_02100bbc]);
    M2C_FIELD(arg0, s32 *, 0x10)  = (s32) data_0210ac48;
    M2C_FIELD(arg0, s32 *, 0)     = -1;
    M2C_FIELD(arg0, s32 *, 0xE48) = arg1;
    M2C_FIELD(arg0, s32 *, 0x190) = 0;
    M2C_FIELD(arg0, s16 *, 0x14)  = func_0209a370(&data_02113694);
}
