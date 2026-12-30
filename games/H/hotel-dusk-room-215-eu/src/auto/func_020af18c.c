#include "m2c.h"

M2C_UNK func_01ff9878();                      /* extern */
M2C_UNK func_0208a5c0();                         /* extern */
M2C_UNK func_020a7fd4();                            /* extern */
extern M2C_UNK data_020fea2c;
extern M2C_UNK data_020fea6c;
extern M2C_UNK data_020feaac;
extern M2C_UNK data_020feaec;
extern M2C_UNK data_020feb2c;
extern M2C_UNK data_020feb6c;
extern M2C_UNK data_020febac;
extern M2C_UNK data_020febec;
extern M2C_UNK data_020fec2c;
extern M2C_UNK data_020fecac;
extern M2C_UNK data_020fed2c;
extern M2C_UNK data_020fedac;
extern M2C_UNK data_020fee2c;
extern M2C_UNK data_020feeac;
extern M2C_UNK data_020fef2c;
extern M2C_UNK data_020fefac;
extern M2C_UNK data_020ff02c;
extern M2C_UNK data_020ff0ac;
extern M2C_UNK data_020fe880;
extern s32 data_02100bbc;

void *func_020af18c(void *arg0, s32 arg1) {
    M2C_UNK *table;
    M2C_UNK *list;
    M2C_UNK *names0;
    M2C_UNK *names1;
    M2C_UNK *names2;

    func_020a7fd4();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fe880;
    func_0208a5c0(arg0 + 8);
    func_01ff9878(arg0 + 0x164);
    func_01ff9878(arg0 + 0x2A4);
    switch (data_02100bbc) {
        case 6:
            table = &data_020fed2c;
            list  = &data_020fedac;
            break;
        case 2:
            table = &data_020fee2c;
            list  = &data_020feeac;
            break;
        case 3:
            table = &data_020fef2c;
            list  = &data_020fefac;
            break;
        case 4:
            table = &data_020ff02c;
            list  = &data_020ff0ac;
            break;
        case 5:
            table = &data_020fec2c;
            list  = &data_020fecac;
            break;
    }
    switch (data_02100bbc) {
        case 2:
        case 4:
            names0 = &data_020fea2c;
            names1 = &data_020fea6c;
            names2 = &data_020feaac;
            break;
        case 5:
            names0 = &data_020feb2c;
            names1 = &data_020febac;
            names2 = &data_020febec;
            break;
        case 3:
        case 6:
            names0 = &data_020feaec;
            names1 = &data_020feb6c;
            names2 = &data_020febec;
            break;
    }
    M2C_FIELD(arg0, s16 *, 4) = 0;
    switch (arg1) { /* irregular */
        case 0:
            M2C_FIELD(arg0, s16 *, 0x274)      = 0xB5;
            M2C_FIELD(arg0, s16 *, 0x276)      = 4;
            M2C_FIELD(arg0, s16 *, 0x278)      = 2;
            M2C_FIELD(arg0, M2C_UNK **, 0x29C) = table;
            M2C_FIELD(arg0, M2C_UNK **, 0x2A0) = names0;
            break;
        case 1:
            M2C_FIELD(arg0, s16 *, 0x274)      = 0xB5;
            M2C_FIELD(arg0, s16 *, 0x276)      = 4;
            M2C_FIELD(arg0, s16 *, 0x278)      = 2;
            M2C_FIELD(arg0, M2C_UNK **, 0x29C) = list;
            M2C_FIELD(arg0, M2C_UNK **, 0x2A0) = names1;
            break;
        case 2:
            M2C_FIELD(arg0, s16 *, 0x274)      = 0xB5;
            M2C_FIELD(arg0, s16 *, 0x276)      = 4;
            M2C_FIELD(arg0, s16 *, 0x278)      = 2;
            M2C_FIELD(arg0, M2C_UNK **, 0x29C) = list;
            M2C_FIELD(arg0, M2C_UNK **, 0x2A0) = names2;
            break;
    }
    return arg0;
}
