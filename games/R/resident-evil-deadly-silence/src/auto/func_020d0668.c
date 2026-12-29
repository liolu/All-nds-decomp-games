/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x26];
    s16 unk_26;
    u8 unk_28[0x24];
    s32 unk_4c;
} Obj;

void func_020b5540(s32);
extern u8 data_0213b890[];

void func_020d0668(void) {
    u8 i;
    u8 *ent;

    if (data_0213b890[0x1D] == 2) {
        data_0213b890[0x21] = 2;
        return;
    }
    i = 0;
    do {
        ent = (u8 *) (((Obj *) data_0213b890)->unk_4c + 4) + i * 0x1C;
        if (ent[0xC] != 0xFF) {
            ent[1] = 8;
        }
        i = (u8) (i + 1);
    } while (i < 3);
    func_020b5540(1);
    ((Obj *) data_0213b890)->unk_26 = 0x2D;
    data_0213b890[0x21]             = 1;
}
