#include "m2c.h"

void func_02097d64();
void func_02051f74();
void func_02052274(s32 arg0, s32 arg1) {
    func_02097d64(arg0 + 0x6DC, arg1);
    if ((arg0 + 0x6DC) != M2C_FIELD(arg0, s32 *, 0x1000)) {
        return;
    }
    func_02051f74(arg0, 0, 1);
}
