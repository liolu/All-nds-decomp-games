/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02;
} Obj;

extern M2C_UNK data_0213ad98;

s32 func_020b325c(void) {
    u8 temp_ip;
    u8 temp_lr;

    temp_lr = ((Obj *) data_0213daa8)->unk_01;
    temp_ip = ((Obj *) data_0213daa8)->unk_02;
    data_0213daa8 += 4;
    ((s8 *) &data_0213ad98)[temp_lr] = temp_ip;
    return 1;
}
