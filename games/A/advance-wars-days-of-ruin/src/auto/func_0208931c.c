#include "m2c.h"

s32 func_01ffa3dc();              /* extern */
M2C_UNK func_020891fc();                            /* extern */
extern M2C_UNK data_02102658;

void func_0208931c(M2C_UNK arg0) {
    if (func_01ffa3dc(&data_02102658, arg0) == 0) {
        return;
    }
    func_020891fc();
}
