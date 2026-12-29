/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

void func_0208509c(u8 **);
void func_02090fc4(s32, s32, s32);
void func_020a04b8(u8 *, s32, s32);
void func_020a0518(u8 *, s32, s32, s32);

void func_0207ba34(u8 **arg0) {
    u8 *s;

    (*arg0)[8]    = 1;
    (*arg0)[0xB]  = 1;
    (*arg0)[0x98] = 0;
    func_020a0518(*arg0, 0x1B6, 0x25, 0);
    func_020a04b8(*arg0, 0x25, 0);
    func_02090fc4(0, 0x1000, 0);
    func_0208509c(arg0);
    s             = (u8 *) arg0;
    s[0x17]       = 0x1F;
    (*arg0)[0x90] = 1;
}
