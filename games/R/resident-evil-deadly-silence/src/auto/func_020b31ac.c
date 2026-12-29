/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x44];
    s32 unk_44;
} Unk1;

typedef struct {
    u8 unk_00[0x2];
    u8 unk_02;
    u8 unk_03;
    u8 unk_04;
} Obj;

M2C_UNK func_0200ed94();                            /* extern */

s32 func_020b31ac(void) {
    data_0213daa8 += 2;
    ((Obj *) &data_0213ad98)->unk_02 = (u8) ((Obj *) &data_0213ad98)->unk_04;
    func_0200ed94();
    ((Unk1 *) &data_0213bdcc)->unk_44 = (s32) (((Unk1 *) &data_0213bdcc)->unk_44 & ~0x100000);
    return 1;
}
