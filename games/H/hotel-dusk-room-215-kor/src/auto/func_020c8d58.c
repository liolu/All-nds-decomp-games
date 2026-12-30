/* compiler: 2.0/sp2p2 -O2,p */
#include "engine.h"
#include "m2c.h"

s32 func_020c8b28(void);
void func_020c9214(M2C_UNK);
void func_020c9480(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

extern M2C_UNK data_021fc0ac;

s32 func_020c8d58(s32 arg0, s32 arg1) {
    if (func_020c8b28() == 0) {
        return 1;
    }
    M2C_FIELD(&data_021fc0ac, s32 *, 4) = 0;
    func_020c9214(0x03006000);
    do {

    } while (M2C_FIELD(&data_021fc0ac, s32 *, 4) == 0);
    M2C_FIELD(&data_021fc0ac, s32 *, 4) = 0;
    M2C_FIELD(&data_021fc0ac, s32 *, 8) = 0;
    func_020c9480(0, 2, 0, 1);
    func_020c9214((u8) arg0 | 0x02006100);
    func_020c9214(0x01010000 | (u16) arg1);
    return 0;
}
