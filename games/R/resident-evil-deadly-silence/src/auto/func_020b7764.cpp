/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"
extern "C" {
M2C_UNK func_0200d448(...);
extern M2C_UNK data_0213acac;

void func_020b7764(s32 arg0, s32 arg1) {
    func_0200d448((u16) * ((M2C_UNK *) ((s8 *) &data_0213acac + (arg0 * 0xC))), arg1);
}
}
