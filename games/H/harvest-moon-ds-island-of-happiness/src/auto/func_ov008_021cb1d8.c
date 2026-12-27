#include "m2c.h"

M2C_UNK func_0201cdf8();        /* extern */
M2C_UNK func_ov008_021cab34();                      /* extern */
extern void *data_ov008_021fdccc;

void func_ov008_021cb1d8(void *arg0) {
    data_ov008_021fdccc = arg0;
    func_0201cdf8(arg0, 0, 0x614);
    M2C_FIELD(data_ov008_021fdccc, s16 *, 0x610) = 0x5B9;
    func_ov008_021cab34();
}
