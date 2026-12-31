#include "m2c.h"

s32 func_0206c530();
void func_02057b1c();
void func_0206c484(s32 arg0) {
    if (func_0206c530(arg0) != 0) {
        M2C_FIELD(*M2C_FIELD(arg0, void ***, 0x3DC), M2C_UNK (**)(), 0x34)(M2C_FIELD(arg0, void ***, 0x3DC));
        return;
    }
    func_02057b1c(arg0);
}
