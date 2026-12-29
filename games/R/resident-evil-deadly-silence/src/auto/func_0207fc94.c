/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

void func_02083514(u8 **);
extern u8 data_0212dc60[][8];
extern u8 data_0213ad48[];

void func_0207fc94(u8 **arg0) {
    func_02083514(arg0);
    (*arg0)[0x93] = data_0212dc60[(*arg0)[0xA]][0];
    if (data_0213ad48[6] != 0) {
        if (((*arg0)[0x93] & 0x80) == 0) {
            (*arg0)[0x93] |= 0x80;
        }
    }
}
