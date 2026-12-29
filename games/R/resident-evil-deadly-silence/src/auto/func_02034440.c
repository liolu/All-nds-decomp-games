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
typedef struct {
    u8 unk_00[0x88];
    s16 h88;
    u8 unk_8a[0x4E];
    s16 hD8;
    u8 unk_da[0x10];
    s16 hEA;
    s16 hEC;
} Player;
extern Player data_02144bc0;
typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 w;
} Vec4;
typedef struct {
    u8 unk_00[0x14];
    s32 w14;
} Shared;
extern Shared data_02137340;
extern u8 data_027e009c[];
extern Vec4 data_027e0054;
extern Vec4 data_027e0090;
extern s32 data_027e0018;
void func_02018204(s32, s32, s32, void *, Vec4 *, s32);
void func_0209fbf0(s32);
void func_01ffd504(s32);
void func_020b8110(s32, s32);

void func_02034440(void) {
    switch (data_02143cc0.bFD7) {
        case 0:
            data_02143cc0.bFD7 = 1;
            data_02143cc0.bFE6 = 0;
            data_02143cc0.bFE7 = 0;
            data_02143cc0.bFE5 = 3;
            func_020adad0(0x8053);
        case 1:
            if (data_02143cc0.bFE6 == 1) {
                data_027e0054 = data_027e0090;
                func_0209fbf0(0xB);
                func_02018204(8, 0x11, 0, data_027e009c, &data_027e0054, 0);
                func_0209fbf0(0xE);
                func_02018204(8, 0x11, 0, data_027e009c, &data_027e0054, 0);
                func_0209fbf0(1);
                func_02018204(8, 0x11, 0, data_027e009c, &data_027e0054, 0);
                func_0209fbf0(8);
                func_02018204(8, 0x11, 0, data_027e009c, &data_027e0054, 0);
            }
            if (data_02143cc0.bFE6 >= 0xC) {
                if (data_02144bc0.hD8 < 0) {
                    data_02143cc0.bFD7 = 8;
                } else {
                    data_02143cc0.bFD7 = 3;
                }
            }
            func_020adcf8(0, 0x400);
            break;
        case 2:
            data_02143cc0.bFD7 = 3;
        case 3:
            if (func_020adcf8(0, 0x400) != 0) {
                data_02143cc0.bFD7 = 4;
            }
            break;
        case 4:
            data_02143cc0.bFD6 = 0;
            data_02143cc0.bFD7 = 9;
            break;
        case 5:
            data_02143cc0.bFD7 = 6;
            data_02143cc0.bFE6 = 0;
            data_02143cc0.bFE7 = 0;
            data_02143cc0.bFE5 = 3;
            data_02144bc0.hEC  = 0;
            data_02144bc0.hEA  = 0x1F4;
            data_02143cc0.bFDC = 3;
            func_020adad0(0x8053);
            func_020abd88(1);
            func_020b8110(0x91, 0);
        case 6:
            if (data_02143cc0.bFE6 == 5 || data_02143cc0.bFE6 == 7) {
                data_027e0054 = data_027e0090;
                func_0209fbf0(0xC);
                func_02018204(8, 0x11, 0, data_027e009c, &data_027e0054, 0);
                func_0209fbf0(0xF);
                func_02018204(8, 0x11, 0, data_027e009c, &data_027e0054, 0);
                func_0209fbf0(1);
                func_02018204(8, 0x11, 0, data_027e009c, &data_027e0054, 0);
                func_0209fbf0(8);
                func_02018204(8, 0x11, 0, data_027e009c, &data_027e0054, 0);
            }
            if (func_020adcf8(0, 0x400) != 0) {
                data_02143cc0.bFD7 = 7;
            }
            if (data_02143cc0.bFE6 < 0xF) {
                data_027e0018     = data_02144bc0.h88;
                data_02144bc0.h88 = data_02137340.w14;
                func_01ffd504(0);
                data_02144bc0.h88 = data_027e0018;
                data_02144bc0.hEA -= data_02144bc0.hEC * 5;
                data_02144bc0.hEC++;
            }
            break;
        case 7:
            data_02143cc0.bFD6 = 0;
            data_02143cc0.bFD7 = 9;
            break;
        case 8:
            break;
    }
}
