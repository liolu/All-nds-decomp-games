#include "m2c.h"

M2C_UNK func_ov008_021b9ff8();             /* extern */
extern M2C_UNK data_ov008_021f711c;
extern M2C_UNK data_ov008_021f7144;
extern M2C_UNK data_ov008_021f7168;

void func_ov008_021be2ac(s32 arg0) {
    switch (arg0) {                                 /* irregular */
        case 0:
            func_ov008_021b9ff8(&data_ov008_021f711c);
            return;
        case 1:
            func_ov008_021b9ff8(&data_ov008_021f7144);
            return;
        case 2:
            func_ov008_021b9ff8(&data_ov008_021f7168);
            return;
    }
}
