/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa];
    s8 unk_0a;
} Unk1;

typedef struct {
    u8 unk_00[0x1e];
    u8 unk_1e;
    u8 unk_1f[0xd];
    s32 unk_2c;
} Obj;

s32 func_02004618();                                /* extern */
s32 func_02004950();                                /* extern */
M2C_UNK func_02071378(u8, M2C_UNK, u8);             /* extern */
M2C_UNK func_020af6f4(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_020c4798(M2C_UNK);                     /* extern */

void func_020b0850(void) {
    func_02071378(((Obj *) &data_0213b890)->unk_1e, 0, (u8) ((Obj *) &data_0213b890)->unk_2c);
    if (func_02004950() != 0) {
        ((Unk1 *) &data_0213b2b4)->unk_0a = 3;
        return;
    }
    if (func_02004618() == 0) {
        func_020af6f4(2, 4, 0x60);
        func_020c4798(6);
        return;
    }
    func_020c4798(7);
}
