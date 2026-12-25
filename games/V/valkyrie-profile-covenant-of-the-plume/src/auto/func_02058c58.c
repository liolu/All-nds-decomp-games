/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x66];
    u16 unk_66;
} Inner58;

typedef struct {
    u8 unk_00[0xD8];
    Inner58 *unk_D8;
} Outer58;

typedef struct {
    u8 unk_00[0x24];
    u8 unk_24;
} Mode58;

typedef struct {
    u8 unk_00[0x20];
    Mode58 *unk_20;
    u8 unk_24[0x39];
    u8 unk_5D;
} Obj58c;

extern Outer58 *data_020b8bc4;
extern Outer58 *data_020b8bcc;

s32 func_02058c58(Obj58c *arg0, s32 arg1) {
    s32 v;

    switch (arg0->unk_20->unk_24) {
        case 1:
            v = data_020b8bc4->unk_D8->unk_66;
            break;
        case 2:
            v = data_020b8bcc->unk_D8->unk_66;
            break;
        case 0:
            return 0;
    }
    if (v <= arg1) {
        return 0;
    }
    arg0->unk_5D = (u8) arg1;
    return 1;
}
