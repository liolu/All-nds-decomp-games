/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0202fa38();                      /* extern */
M2C_UNK func_0203319c();                      /* extern */
M2C_UNK func_02039e5c();                   /* extern */
M2C_UNK func_02039ecc();                   /* extern */
M2C_UNK func_0203edb0();                      /* extern */
extern s32 data_02061e78;
extern M2C_UNK data_020626b8;

void func_0203320c(void *arg0) {
    func_02039ecc(&data_020626b8);
    if (data_02061e78 != 0) {
        func_02039ecc(data_02061e78 + 0x498);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x10C) << 0x1E) >> 0x1F) != 0) {
        func_0202fa38(arg0);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x10C) << 0x1F) >> 0x1F) != 0) {
        func_0203edb0(arg0 + 0x5C);
    }
    func_0203319c(arg0);
    func_02039e5c(&data_020626b8);
    if (data_02061e78 == 0) {
        return;
    }
    func_02039e5c(data_02061e78 + 0x498);
}
