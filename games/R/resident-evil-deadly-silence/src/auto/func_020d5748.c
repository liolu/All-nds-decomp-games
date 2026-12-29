/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x24];
    u8 unk_24;
    u8 unk_25[0x2b];
    s8 unk_50;
} Obj;

M2C_UNK func_02078c44();                            /* extern */
M2C_UNK func_02079174();                            /* extern */
M2C_UNK func_020c46c8(u8, M2C_UNK);                 /* extern */

void func_020d5748(void) {
    ((Obj *) &data_0213b890)->unk_50 = 3;
    func_02079174();
    func_02078c44();
    func_020c46c8(((Obj *) &data_0213b890)->unk_24, 0);
}
