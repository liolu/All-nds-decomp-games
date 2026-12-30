#include "m2c.h"

M2C_UNK func_01ff9878();                      /* extern */
M2C_UNK func_02089acc();                         /* extern */
M2C_UNK func_020a7784();                            /* extern */
extern M2C_UNK data_020fb718;
extern M2C_UNK data_020fb798;
extern M2C_UNK data_020fb818;
extern M2C_UNK data_020feaec;
extern M2C_UNK data_020fb858;
extern M2C_UNK data_020feb6c;
extern M2C_UNK data_020fb758;
extern M2C_UNK data_020fb7d8;
extern M2C_UNK data_020fb698;
extern M2C_UNK data_020fb6d8;
extern M2C_UNK data_020fb998;
extern M2C_UNK data_020fba18;
extern M2C_UNK data_020fbb98;
extern M2C_UNK data_020fbc18;
extern M2C_UNK data_020fbc98;
extern M2C_UNK data_020fbd18;
extern M2C_UNK data_020fb898;
extern M2C_UNK data_020fb918;
extern M2C_UNK data_020fc108;
extern s32 data_020fdb1c;

void *func_020ae944(void *arg0, s32 arg1) {
    M2C_UNK *table;
    M2C_UNK *list;
    M2C_UNK *names0;
    M2C_UNK *names1;
    M2C_UNK *names2;

    func_020a7784();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fc108;
    func_02089acc(arg0 + 8);
    func_01ff9878(arg0 + 0x164);
    func_01ff9878(arg0 + 0x2A4);
    switch (data_020fdb1c) {
        case 6:
            table = &data_020fb998;
            list  = &data_020fba18;
            break;
        case 2:
            table = &data_020fb998;
            list  = &data_020fba18;
            break;
        case 3:
            table = &data_020fbb98;
            list  = &data_020fbc18;
            break;
        case 4:
            table = &data_020fbc98;
            list  = &data_020fbd18;
            break;
        case 5:
            table = &data_020fb898;
            list  = &data_020fb918;
            break;
    }
    switch (data_020fdb1c) {
        case 4:
            names0 = &data_020fb698;
            names1 = &data_020fb6d8;
            names2 = &data_020fb718;
            break;
        case 5:
            names0 = &data_020fb798;
            names1 = &data_020fb818;
            names2 = &data_020fb858;
            break;
        case 2:
        case 3:
        case 6:
            names0 = &data_020fb758;
            names1 = &data_020fb7d8;
            names2 = &data_020fb858;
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
