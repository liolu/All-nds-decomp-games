/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x94];
    s16 unk_94;
    u8 unk_96[0x6];
    u8 *unk_9c;
} Obj;

extern void (*data_0211c8ac[])(void);
extern void func_0203343c(void);

void func_0203832c(void) {
    if ((*(s16 *) (((Obj *) ((u8 *) data_027e000c))->unk_9c + 0x94) & 0x8000) != 0) {
        ((u8 *) data_027e000c)[0x90] = 3;
        ((u8 *) data_027e000c)[0x91] = 1;
        ((u8 *) data_027e000c)[0x92] = 0;
        ((u8 *) data_027e000c)[0x93] = 0;
        func_0203343c();
        ((u8 *) data_027e000c)[0x96]             = 1;
        ((Obj *) ((u8 *) data_027e000c))->unk_94 = -1;
    } else {
        data_0211c8ac[((u8 *) data_027e000c)[0x92]]();
    }
}
