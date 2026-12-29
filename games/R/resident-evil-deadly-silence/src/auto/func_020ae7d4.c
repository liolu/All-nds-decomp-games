/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x48];
    s32 unk_48;
} Pad;

extern Pad data_0213bdcc;
extern u8 data_0213ad98[];

void func_0207979c(s32);

void func_020ae7d4(void) {
    switch (data_0213ad98[1]) {
        case 10:
            func_0207979c(0x25);
            break;
        case 11:
            func_0207979c(0x10);
            if (data_0213bdcc.unk_48 & 0x20000) {
                func_0207979c(0xC);
            }
            break;
        case 12:
            func_0207979c(0xD);
            if (data_0213bdcc.unk_48 & 0x20000) {
                func_0207979c(0xC);
            }
            break;
        case 15:
            func_0207979c(0xF);
            break;
        case 21:
            func_0207979c(0xC);
            if (data_0213bdcc.unk_48 & 0x20000) {
                func_0207979c(0xF);
            }
            break;
        case 24:
            if (data_0213bdcc.unk_48 & 0x20000) {
                func_0207979c(0x15);
                func_0207979c(0x21);
                func_0207979c(0x22);
                func_0207979c(0x27);
            }
            break;
        case 26:
        case 27:
            if (data_0213bdcc.unk_48 & 0x20000) {
                func_0207979c(0xC);
            }
            break;
    }
}
