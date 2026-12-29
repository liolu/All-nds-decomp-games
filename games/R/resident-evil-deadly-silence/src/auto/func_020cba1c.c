/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x21];
    u8 unk_21;
    u8 unk_22[0x4];
    s16 unk_26;
} Unk1;

typedef struct {
    u8 unk_00[0x4c];
    u8 *unk_4c;
} Obj;

extern s32 func_020c0148(s32);
extern void func_020c4798(s32);
extern void func_020cb75c(void);
extern s32 func_020cb94c(void);
extern u8 data_0213ad84;
extern u8 data_0213ad98[];
extern u32 data_0213b890[];

void func_020cba1c(void) {
    Obj *g;

    if (data_0213ad84 != 0) {
        return;
    }
    if ((data_0213ad98[5] & 0x80) != 0) {
        return;
    }
    g = (Obj *) ((u8 *) data_0213b890);
    if (func_020c0148((s32) (g->unk_4c + 0x48)) == 1) {
        func_020c4798(2);
        return;
    }
    func_020cb75c();
    if (func_020cb94c() == 1) {
        u8 n;

        n                                = ((Unk1 *) data_0213b890)->unk_21;
        ((Unk1 *) data_0213b890)->unk_26 = 0x1E;
        ((Unk1 *) data_0213b890)->unk_21 = n + 1;
    }
}
