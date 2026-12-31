#include "m2c.h"

s32 func_0206c530();
void func_02057a7c();
void func_0206c3e8(s32 arg0) {
    if (func_0206c530(arg0) != 0) {
        M2C_FIELD(*M2C_FIELD(arg0, void ***, 0x3DC), M2C_UNK (**)(), 0x28)(M2C_FIELD(arg0, void ***, 0x3DC));
        return;
    }
    func_02057a7c(arg0);
}
