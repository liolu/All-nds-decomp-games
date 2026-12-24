/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_0209d6c4();
void func_020a5648();
void func_0209e4b0();
s32 func_020a2a04(s32 arg0) {
    M2C_FIELD(arg0, s8 *, 0x6938) = 0;
    func_0209d6c4(arg0 + 0x54);
    func_020a5648(arg0 + 0xFB04, 0, M2C_FIELD(arg0, s32 *, 0x51E8) * 4);
    M2C_FIELD(arg0, s32 *, 0xFB38) = 0;
    func_0209e4b0(arg0 + 0x48A4);
    M2C_FIELD(arg0, s32 *, 0x693C) = 0;
    M2C_FIELD(arg0, s32 *, 0x414)  = 0;
    return 0;
}
