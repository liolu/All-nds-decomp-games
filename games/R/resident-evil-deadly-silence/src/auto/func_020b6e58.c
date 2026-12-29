/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x53c];
    u8 *unk_53c;
} Obj;

M2C_UNK func_020b842c(M2C_UNK, u16);                /* extern */

void func_020b6e58(void) {
    func_020b842c(0, (u16) ((s8 *) &data_02123630)[*((Obj *) &data_02147cc0)->unk_53c]);
}
