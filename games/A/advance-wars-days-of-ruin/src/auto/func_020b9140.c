#include "m2c.h"

M2C_UNK func_01ffa3dc();              /* extern */
extern M2C_UNK data_021290dc;

void func_020b9140(s32 arg0) {
    if (arg0 == 0) {
        func_01ffa3dc(&data_021290dc, 7);
        return;
    }
    func_01ffa3dc(&data_021290dc, arg0);
}
