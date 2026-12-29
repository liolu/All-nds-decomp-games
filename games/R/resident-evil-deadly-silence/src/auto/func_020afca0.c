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
    u8 unk_1f[0x7];
    s16 unk_26;
} Obj;

void func_02003ffc();
void func_02092c04();
M2C_UNK func_02004618();                            /* extern */
s32 func_02004950();                                /* extern */
s32 func_0200e514();                                /* extern */
M2C_UNK func_020c4798();                     /* extern */
M2C_UNK func_021061d8(); /* extern */

void func_020afca0(void) {
    if ((u32) ((Obj *) &data_0213b890)->unk_1e >= 5U) {
        func_02003ffc(1, 0);
        func_021061d8(&data_0213ae0c, 0, 0x40);
    } else {
        func_02003ffc(0, (s32) ((Obj *) &data_0213b890)->unk_1e);
        func_021061d8(&data_0213bdcc, 0, 0x2C0);
    }
    if (func_02004950() != 0) {
        ((Unk1 *) &data_0213b2b4)->unk_0a = 3;
        return;
    }
    func_02004618();
    func_02092c04(0xE728, 0, 0xA, 0x8200);
    ((Obj *) &data_0213b890)->unk_26 = (s16) (func_0200e514() * 2);
    func_020c4798(6);
}
