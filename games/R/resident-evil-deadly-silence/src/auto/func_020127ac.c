/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s8 unk_04;
} Unk2;

typedef struct {
    u8 unk_00[0x9];
    u8 unk_09;
} Unk1;

typedef struct {
    u8 unk_00[0xe4];
    u8 unk_e4;
} Obj;

M2C_UNK func_0206fcf8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_020b8310(u8);                          /* extern */

void func_020127ac(Unk2 *arg0, Obj *arg1) {
    arg1->unk_e4 = (u8) (arg1->unk_e4 - 1);
    if (arg1->unk_e4 == 0x46) {
        func_020b8310(*((u8 *) ((s8 *) &data_0211bc32 + (((Unk1 *) data_0213ad2c)->unk_09 * 3))));
    }
    if (arg1->unk_e4 == 0x14) {
        func_0206fcf8(0, 1, 1, 0x100);
    }
    if (arg1->unk_e4 == 0) {
        arg0->unk_04 = 2;
    }
}
