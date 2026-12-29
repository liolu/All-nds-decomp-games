/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa];
    u8 unk_0a;
    u8 unk_0b[0x85];
    u8 unk_90;
    u8 unk_91;
    u8 unk_92;
    u8 unk_93;
} Obj;

s32 func_02053e90(s32 a, u32 b);
typedef void (*Fn)(void);
extern Fn data_0211c730[];

void func_020310c0(void) {
    u32 flag;

    flag = ((Obj *) data_027e000c)->unk_0a & 0x40;
    if (flag == 0) {
        ((Obj *) data_027e000c)->unk_90 = 1;
        if (((Obj *) data_027e000c)->unk_93 != 0xA) {
            ((Obj *) data_027e000c)->unk_93 = 0;
        }
        return;
    }
    data_0213733c = func_02053e90(0, flag);
    data_0211c730[((Obj *) data_027e000c)->unk_92]();
}
