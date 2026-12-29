/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u8 unk_04;
    s8 unk_05;
} Unk1;

typedef struct {
    u8 unk_00[0x24];
    u8 unk_24;
} Obj;

s32 func_02085fb4();                                /* extern */
M2C_UNK func_0208f834(M2C_UNK);                     /* extern */
M2C_UNK func_020c46b4(M2C_UNK);                     /* extern */

void func_0208f528(void) {
    if (data_0213ad84 == 0) {
        if ((func_02085fb4() == 0) || (((Obj *) &data_0213ae0c)->unk_24 != 0)) {
            func_0208f834(0);
            func_020c46b4(0);
            return;
        }
        ((Unk1 *) data_02137894)->unk_04 = (u8) (((Unk1 *) data_02137894)->unk_04 + 1);
        ((Unk1 *) data_02137894)->unk_05 = 0;
    }
}
