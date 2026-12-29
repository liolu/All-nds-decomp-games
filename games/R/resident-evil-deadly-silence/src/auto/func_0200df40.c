/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0c;
    s32 unk_10;
} Obj;

M2C_UNK func_02106134();       /* extern */
extern s32 data_021372cc;

s32 func_0200df40(M2C_UNK arg0) {
    if (((Obj *) data_021372d0)->unk_0c == 1) {
        return -1;
    }
    func_02106134(arg0, data_021372cc + (((Obj *) data_021372d0)->unk_04 << 5), 0x20);
    ((Obj *) data_021372d0)->unk_10 = 0;
    ((Obj *) data_021372d0)->unk_04 = (s32) ((s32) (((Obj *) data_021372d0)->unk_04 + 1) % 32);
    if (((Obj *) data_021372d0)->unk_00 == ((Obj *) data_021372d0)->unk_04) {
        ((Obj *) data_021372d0)->unk_0c = 1;
    }
    ((Obj *) data_021372d0)->unk_08 = (s32) (((Obj *) data_021372d0)->unk_08 + 1);
    return ((Obj *) data_021372d0)->unk_08;
}
