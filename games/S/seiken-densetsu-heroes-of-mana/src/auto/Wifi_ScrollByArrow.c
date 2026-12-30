#include "m2c.h"

typedef struct S {
    u8 cnt;
    u8 cur;
    s16 x;
    s32 pad4;
    s32 flags;
    u8 padc[6];
    s16 n;
} S;

void Wifi_UpdateFrame(void);
void Wifi_DrawRewardRow(s32, s32);
void Wifi_DrawList3Row(s32, s32, s32);
void Wifi_DrawList4Row(s32, s32, s32);
void Wifi_DrawList5Row(s32, s32, s32);

s32 Wifi_ScrollByArrow(s32 arg0, S *s) {
    s32 i;
    switch (arg0) {
        default:
            break;
        case 23:
            if (s->cur == 0) {
                return 0;
            }
            s->flags |= 0x100;
            s->cur--;
            Wifi_DrawRewardRow(0, 0);
            s->x = -24;
            i    = 0;
            do {
                Wifi_UpdateFrame();
                i += 4;
                s->x += 4;
            } while (i < 24);
            s->flags &= ~0x100;
            s->x = 0;
            if (s->cur == 0) {
                return 0;
            }
            break;
        case 24:
            if (s->cur + s->n >= s->cnt) {
                return 0;
            }
            s->flags |= 0x100;
            Wifi_DrawRewardRow(0xb, 0);
            i = 0;
            do {
                Wifi_UpdateFrame();
                i += 4;
                s->x -= 4;
            } while (i < 24);
            s->cur++;
            s->x = 0;
            s->flags &= ~0x100;
            if (s->cur + s->n >= s->cnt) {
                return 0;
            }
            break;
        case 31:
            if (s->cur == 0) {
                return 0;
            }
            s->flags |= 0x100;
            s->cur--;
            Wifi_DrawList3Row(0, 0, 0);
            s->x = -72;
            i    = 0;
            do {
                Wifi_UpdateFrame();
                i += 8;
                s->x += 8;
            } while (i < 72);
            s->flags &= ~0x100;
            s->x = 0;
            if (s->cur == 0) {
                return 0;
            }
            break;
        case 32:
            if (s->cur + s->n >= s->cnt) {
                return 0;
            }
            s->flags |= 0x100;
            Wifi_DrawList3Row(5, 0, 0);
            i = 0;
            do {
                Wifi_UpdateFrame();
                i += 8;
                s->x -= 8;
            } while (i < 72);
            s->cur++;
            s->x = 0;
            s->flags &= ~0x100;
            if (s->cur + s->n >= s->cnt) {
                return 0;
            }
            break;
        case 38:
            if (s->cur == 0) {
                return 0;
            }
            s->flags |= 0x100;
            s->cur--;
            Wifi_DrawList4Row(0, 0, 0);
            s->x = -48;
            i    = 0;
            do {
                Wifi_UpdateFrame();
                i += 8;
                s->x += 8;
            } while (i < 48);
            s->flags &= ~0x100;
            s->x = 0;
            if (s->cur == 0) {
                return 0;
            }
            break;
        case 39:
            if (s->cur + s->n >= s->cnt) {
                return 0;
            }
            s->flags |= 0x100;
            Wifi_DrawList4Row(5, 0, 0);
            i = 0;
            do {
                Wifi_UpdateFrame();
                i += 8;
                s->x -= 8;
            } while (i < 48);
            s->cur++;
            s->x = 0;
            s->flags &= ~0x100;
            if (s->cur + s->n >= s->cnt) {
                return 0;
            }
            break;
        case 44:
            if (s->cur == 0) {
                return 0;
            }
            s->flags |= 0x100;
            s->cur--;
            Wifi_DrawList5Row(0, 0, 0);
            s->x = -168;
            i    = 0;
            do {
                Wifi_UpdateFrame();
                i += 8;
                s->x += 8;
            } while (i < 168);
            s->flags &= ~0x100;
            s->x = 0;
            if (s->cur == 0) {
                return 0;
            }
            break;
        case 45:
            if (s->cur + s->n >= s->cnt) {
                return 0;
            }
            s->flags |= 0x100;
            Wifi_DrawList5Row(2, 0, 0);
            i = 0;
            do {
                Wifi_UpdateFrame();
                i += 8;
                s->x -= 8;
            } while (i < 168);
            s->cur++;
            s->x = 0;
            s->flags &= ~0x100;
            if (s->cur + s->n >= s->cnt) {
                return 0;
            }
            break;
    }
    return 1;
}
