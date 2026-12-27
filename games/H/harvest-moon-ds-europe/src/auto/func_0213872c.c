#include "m2c.h"

M2C_UNK func_02138788(s32);                         /* extern */
M2C_UNK func_02138b40(void *, M2C_UNK (*)(s32));    /* extern */
M2C_UNK func_02138bf0(void *);                      /* extern */
extern M2C_UNK data_022bf0ac;

void func_0213872c(void *arg0, s32 arg1) {
    if (M2C_FIELD(&data_022bf0ac, s32 *, 0x10) != 0) {
        func_02138b40(arg0, func_02138788);
        M2C_FIELD(arg0, s32 *, 4)    = arg1;
        M2C_FIELD(arg0, s32 *, 0)    = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x80);
        M2C_FIELD(arg0, s32 *, 0x64) = 1;
        func_02138bf0(arg0);
        return;
    }
    func_02138788(arg1);
}
