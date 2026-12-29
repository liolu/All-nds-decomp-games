/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x48];
    s32 unk_48;
} Unk1;

typedef struct {
    u8 unk_00[0x52];
    u8 unk_52;
    u8 unk_53[0x6];
    u8 unk_59;
} Obj;

void func_020d609c(void) {
    if (((Obj *) &data_0213b890)->unk_59 == 0) {
        return;
    }
    if (((Obj *) &data_0213b890)->unk_52 != 0) {
        ((Unk1 *) &data_0213bdcc)->unk_48 = (s32) (((Unk1 *) &data_0213bdcc)->unk_48 | 0x10000);
        return;
    }
    ((Unk1 *) &data_0213bdcc)->unk_48 = (s32) (((Unk1 *) &data_0213bdcc)->unk_48 | 0x40000);
}
