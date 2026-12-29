/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xad];
    s8 unk_ad;
} Unk2;

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
    s16 unk_06;
} Unk1;

typedef struct {
    u8 unk_00[0x1fc];
    s32 unk_1fc;
} Obj;

M2C_UNK func_020b82f0(M2C_UNK);                     /* extern */

void func_02095090(s32 arg0) {
    switch (arg0) {                                 /* irregular */
        case 2:
            ((Obj *) &data_0213bb18)->unk_1fc = (s32) (((Obj *) &data_0213bb18)->unk_1fc | 0x20000);
            break;
        case 1:
            ((Obj *) &data_0213bb18)->unk_1fc = (s32) (((Obj *) &data_0213bb18)->unk_1fc | 0x10000);
            break;
    }
    ((Unk1 *) &data_0213bd18)->unk_04 = 0;
    ((Unk1 *) &data_0213bd18)->unk_06 = 0;
    func_020b82f0(0x17);
    ((Unk2 *) &data_02144cc0)->unk_ad = 1;
}
