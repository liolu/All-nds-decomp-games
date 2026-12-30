#include "m2c.h"

typedef struct {
    u8 pad[0xd];
    u8 b;
} G;
typedef struct {
    u8 pad[8];
    s32 v;
} X;
typedef struct {
    u8 b[0x5c];
} Y;

extern void Wireless_ClearPeerNameSprites(s32);
extern void Wireless_UpdateFrame(void);
extern void Wireless_DrawPlayerName(s32, s32, void *, s32, s32, void *, s32);
extern s32 Wireless_MinValue(s32, s32);
extern void Wireless_WriteNumberToObjTiles(s32, s32, s32, s32);
extern G data_ov121_020f1408;
extern Y data_ov121_020f1428[];
extern X data_ov121_020f1b60;
extern u8 data_ov121_020f1990[];
extern u32 data_ov121_020f1478[];
extern u32 data_ov121_020f147c[];

void Wireless_DrawPeerRow(s32 a, s32 flag) {
    s32 k;

    k = data_ov121_020f1408.b + a;
    if (k >= 15) {
        return;
    }
    data_ov121_020f1b60.v = (k % 6) * 0x20 + 0x720;
    Wireless_ClearPeerNameSprites(k % 6);
    if (flag != 0) {
        Wireless_UpdateFrame();
    }
    k                     = data_ov121_020f1408.b + a;
    data_ov121_020f1b60.v = (k % 6) * 0x20 + 0x720;
    Wireless_DrawPlayerName(0, 0, &data_ov121_020f1428[k], 0, 0, data_ov121_020f1990 + (k % 6) * 0x40, 8);
    k = data_ov121_020f1408.b + a;
    Wireless_WriteNumberToObjTiles(Wireless_MinValue((u16) * (u32 *) ((u8 *) data_ov121_020f1478 + k * 0x5c), 0x63), 4, 1,
                                   (k % 4) * 3);
    k = data_ov121_020f1408.b + a;
    Wireless_WriteNumberToObjTiles(Wireless_MinValue(*(u32 *) ((u8 *) data_ov121_020f1478 + k * 0x5c) >> 16, 0x63), 4, 1,
                                   (k % 4) * 3 + 1);
    k = data_ov121_020f1408.b + a;
    Wireless_WriteNumberToObjTiles(Wireless_MinValue((u16) * (u32 *) ((u8 *) data_ov121_020f147c + k * 0x5c), 0x63), 4, 1,
                                   (k % 4) * 3 + 2);
}
