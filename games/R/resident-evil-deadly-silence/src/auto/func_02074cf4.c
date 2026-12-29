/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    u32 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0x84c];
    u32 unk_84c;
} Obj;

extern u8 data_02147cc0[];
extern u8 data_0214838c[];

u32 func_02074cf4(s32 arg0) {
    u8 *p;
    u32 end;

    p   = data_0214838c;
    end = ((Obj *) data_02147cc0)->unk_84c;
    while ((u32) p <= end) {
        if (p[0] == 4) {
            if (((u8 *) ((Unk1 *) p)->unk_08)[0x14] == arg0) {
                return (u32) p;
            }
        }
        p += 12;
    }
    return 0;
}
