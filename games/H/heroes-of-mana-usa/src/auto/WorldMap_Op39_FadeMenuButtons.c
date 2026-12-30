/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u8 pad0[0x28];
    u8 *script;
    u8 pad2c[0x4E0];
    u16 pos;
    u16 done : 1;
    u16 rest : 15;
} EvtCtx;

typedef struct {
    u32 active : 1;
    u32 mode : 1;
    u32 pad2 : 8;
    u32 dir : 1;
    u32 rest : 21;
    s32 count;
    s32 dur;
} FadeSt;

typedef struct {
    u32 lo : 19;
    u32 blend : 1;
    u32 hi : 12;
} DispFlags;

typedef struct {
    u8 pad[0x410];
    DispFlags f410;
} DispSt;

s32 WorldMap_ReadScriptOperand(s32 n);
void G2x_SetBlendAlpha_(void *reg, s32 a, s32 b, s32 c, s32 d);
extern EvtCtx *data_ov111_020f1bb8;
extern FadeSt data_ov111_020ec190;
extern DispSt data_ov111_020ec654;

void WorldMap_Op39_FadeMenuButtons(void) {
    s32 t;
    s32 r;

    switch (data_ov111_020f1bb8->script[data_ov111_020f1bb8->pos + 1]) {
        case 0:
            data_ov111_020ec190.mode       = data_ov111_020f1bb8->script[data_ov111_020f1bb8->pos + 2];
            data_ov111_020ec190.dir        = data_ov111_020ec190.mode;
            data_ov111_020ec654.f410.blend = 1;
            data_ov111_020ec190.active     = 1;
            data_ov111_020ec190.count      = 0;
            data_ov111_020ec190.dur        = WorldMap_ReadScriptOperand(3);
            G2x_SetBlendAlpha_((void *) 0x4000050, 0, 0x3F, 0x10, 0);
            data_ov111_020f1bb8->pos += 5;
            break;
        case 1:
            if (data_ov111_020ec190.dir) {
                t = data_ov111_020ec190.dur - data_ov111_020ec190.count;
            } else {
                t = data_ov111_020ec190.count;
            }
            r                           = (t << 4) / data_ov111_020ec190.dur;
            *(volatile u16 *) 0x4000052 = (16 - r) | (r << 8);
            data_ov111_020ec190.count++;
            if (data_ov111_020ec190.count >= data_ov111_020ec190.dur) {
                data_ov111_020f1bb8->pos += 2;
                data_ov111_020ec190.active     = 0;
                data_ov111_020ec654.f410.blend = data_ov111_020ec190.mode;
            }
            data_ov111_020f1bb8->done = 1;
            break;
        case 2:
            *(volatile u16 *) 0x4000050 = 0;
            data_ov111_020f1bb8->pos += 2;
            break;
    }
}
