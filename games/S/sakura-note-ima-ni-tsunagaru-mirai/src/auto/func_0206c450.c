#include "m2c.h"

s32 func_0206c530();
void func_02057af4();
void func_0206c450(s32 arg0) {
    if (func_0206c530(arg0) != 0) {
        M2C_FIELD(*M2C_FIELD(arg0, void ***, 0x3DC), M2C_UNK (**)(), 0x30)(M2C_FIELD(arg0, void ***, 0x3DC));
        return;
    }
    func_02057af4(arg0);
}
