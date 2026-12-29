/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x247];
    u8 unk_247;
} Obj;

s32 func_020709dc(M2C_UNK);                         /* extern */

s32 func_020b53a4(void) {
    if (func_020709dc(0) == 0) {
        return 0;
    }
    if (((Obj *) &data_0213daa8)->unk_247 == 0) {
        return 1;
    }
    return 0;
}
