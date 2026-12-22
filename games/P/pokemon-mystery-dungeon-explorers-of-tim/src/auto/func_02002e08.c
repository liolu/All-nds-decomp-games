#include "m2c.h"

s32 func_02001138();                    /* extern */
M2C_UNK func_02002b88();                   /* extern */
M2C_UNK func_02002d6c();                   /* extern */
M2C_UNK func_0206cf14();            /* extern */
extern M2C_UNK data_020a5718;

void func_02002e08(void *arg0, s32 arg1) {
    func_02002b88(&data_020a5718);
    M2C_FIELD(arg0, s32 *, 0x20) = func_02001138(arg1 * 4, 1);
    M2C_FIELD(arg0, s32 *, 0x24) = arg1;
    func_0206cf14(arg0, M2C_FIELD(arg0, s32 *, 0x20), arg1);
    func_02002d6c(&data_020a5718);
}
