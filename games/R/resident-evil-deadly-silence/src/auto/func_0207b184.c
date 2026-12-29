/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1c];
    u8 *unk_1c;
} Obj;

void func_020884e0(s32);
void func_02090450(u8);
typedef struct {
    u8 unk_00[0xF];
    u8 priority;
} Sound;

extern Sound data_0211f1b4[];

void func_0207b184(u8 **arg0, s32 arg1) {
    u8 *p;
    Sound *sound = &data_0211f1b4[arg1];

    p = *arg0 + 0x17C;
    if (((u8 *) ((Obj *) p)->unk_1c)[0xF] <= sound->priority) {
        func_02090450(p[0]);
        p[0]          = 0;
        (*arg0)[0x93] = 0;
        (*arg0)[0x92] = (*arg0)[0x93];
        (*arg0)[0x91] = (*arg0)[0x92];
        (*arg0)[0x90] = (*arg0)[0x91];
        func_020884e0(0);
    }
}
