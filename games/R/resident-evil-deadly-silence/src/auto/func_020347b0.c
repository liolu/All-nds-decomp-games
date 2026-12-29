/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x10];
    s32 *frame;
} Model;
typedef struct {
    u8 unk_00[0xF44];
    Model *pF44;
    u8 unk_f48[0x2C];
    s32 wF74;
    s32 wF78;
    s32 wF7C;
    u8 unk_f80[0x54];
    u8 bFD4;
    u8 bFD5;
    u8 bFD6;
    u8 bFD7;
    u8 bFD8;
    u8 bFD9;
    u8 bFDA;
    u8 bFDB;
    u8 bFDC;
    u8 unk_fdd[8];
    u8 bFE5;
    u8 bFE6;
    u8 bFE7;
} Game;
extern Game data_02143cc0;
void func_020adad0(s32);
s32 func_020adcf8(s32, s32);
void func_020abd88(s32);

void func_020347b0(void) {
    switch (data_02143cc0.bFD7) {
        case 0:
            data_02143cc0.bFD7 = 1;
            data_02143cc0.bFE6 = 0;
            data_02143cc0.bFE7 = 0;
            data_02143cc0.bFE5 = 0;
            data_02143cc0.bFDC = 3;
            func_020adad0(0x8054);
        case 1:
            if (func_020adcf8(1, 0x400) != 0) {
                data_02143cc0.bFD7 = 2;
            }
            break;
        case 2:
            data_02143cc0.bFD7 = 3;
            data_02143cc0.bFE7 = 0;
            data_02143cc0.bFE5 = 1;
            data_02143cc0.bFDC = 3;
        case 3:
            if (func_020adcf8(1, 0x400) != 0) {
                data_02143cc0.bFE6         = 0x10;
                *data_02143cc0.pF44->frame = 0x10000;
            }
            break;
    }
}
