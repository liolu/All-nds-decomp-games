/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1cc];
    s32 unk_1cc;
    u8 unk_1d0[0x40];
    s32 unk_210;
    s32 unk_214;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    u8 unk_04;
} Obj;

void func_0209572c(s32 arg0) {
    if (((Obj *) &data_0213ad48)->unk_04 == 0) {
        return;
    }
    ((Unk1 *) &data_0213bb18)->unk_210 = arg0;
    ((Unk1 *) &data_0213bb18)->unk_1cc = (s32) (((Unk1 *) &data_0213bb18)->unk_1cc + arg0);
    ((Unk1 *) &data_0213bb18)->unk_214 = 0x1E;
}
