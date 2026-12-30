#include "m2c.h"

typedef struct G {
    u8 pad[0xD52];
    u8 pos;
    u8 max;
    u8 pad2;
    s8 busy;
} G;
typedef struct H {
    u8 pad[0x50];
    s16 off;
} H;

void Sally_RunFrame(void);
void Sally_RenderItemRowName(s32, s32, s32);
extern G data_ov112_020e7afc;
extern H data_ov112_020e87fc;

s32 Sally_ScrollItemListStep(s32 a) {
    s32 i;
    switch (a) {
        case 0x45:
            if (data_ov112_020e7afc.pos == 0) {
                return 0;
            }
            data_ov112_020e7afc.busy = 1;
            data_ov112_020e7afc.pos  = data_ov112_020e7afc.pos - 1;
            Sally_RenderItemRowName(0, 0, 0);
            data_ov112_020e87fc.off = -0x18;
            i                       = 0;
            do {
                Sally_RunFrame();
                i += 4;
                data_ov112_020e87fc.off = data_ov112_020e87fc.off + 4;
            } while (i < 0x18);
            data_ov112_020e7afc.busy = 0;
            data_ov112_020e87fc.off  = 0;
            if (data_ov112_020e7afc.pos == 0) {
                return 0;
            }
            break;
        case 0x46:
            if (data_ov112_020e7afc.pos + 4 >= data_ov112_020e7afc.max - 1) {
                return 0;
            }
            data_ov112_020e7afc.busy = 1;
            Sally_RenderItemRowName(5, 0, 0);
            i = 0;
            do {
                Sally_RunFrame();
                i += 4;
                data_ov112_020e87fc.off = data_ov112_020e87fc.off - 4;
            } while (i < 0x18);
            data_ov112_020e7afc.pos  = data_ov112_020e7afc.pos + 1;
            data_ov112_020e87fc.off  = 0;
            data_ov112_020e7afc.busy = 0;
            if (data_ov112_020e7afc.pos + 4 >= data_ov112_020e7afc.max - 1) {
                return 0;
            }
            break;
    }
    return 1;
}
