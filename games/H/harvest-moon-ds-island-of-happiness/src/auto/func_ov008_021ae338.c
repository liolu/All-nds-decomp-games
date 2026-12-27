#include "m2c.h"

M2C_UNK func_ov008_021ac4c4();             /* extern */
extern M2C_UNK data_ov008_021f594c;
extern M2C_UNK data_ov008_021f5964;

void func_ov008_021ae338(s32 arg0, s32 arg1) {
    if (arg1 == 1) {
        func_ov008_021ac4c4(&data_ov008_021f5964);
        return;
    }
    func_ov008_021ac4c4(&data_ov008_021f594c);
}
