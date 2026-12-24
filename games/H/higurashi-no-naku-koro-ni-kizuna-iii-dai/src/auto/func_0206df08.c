#include "m2c.h"

M2C_UNK func_020677b4(); /* extern */
M2C_UNK func_02067a70(); /* extern */
extern void *data_020ee394;
extern M2C_UNK data_020ee70c;
extern M2C_UNK data_020ee724;
extern M2C_UNK data_020ee73c;
extern M2C_UNK data_020ee754;
extern M2C_UNK data_020ee76c;
extern M2C_UNK data_020ee780;

void func_0206df08(s8 arg0) {
    switch (arg0) {                                 /* irregular */
        case 2:
            func_02067a70(&data_020ee70c, &data_020ee724, 2);
            break;
        case 1:
            func_020677b4(&data_020ee73c, &data_020ee754, 2, 0xE8, 8, 3);
            break;
        case 3:
            func_020677b4(&data_020ee76c, &data_020ee780, 2, 0xE8, 8, 3);
            break;
    }
    M2C_FIELD(data_020ee394, s8 *, 0xC) = arg0;
    M2C_FIELD(data_020ee394, s8 *, 7)   = 0x10;
    M2C_FIELD(data_020ee394, s8 *, 8)   = 0;
    M2C_FIELD(data_020ee394, s8 *, 0xA) = 0;
    M2C_FIELD(data_020ee394, s8 *, 9)   = 0;
}
