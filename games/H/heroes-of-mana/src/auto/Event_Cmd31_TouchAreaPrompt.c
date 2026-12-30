/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"

typedef struct TP {
    u16 x;
    u16 y;
    u16 touch;
    u16 valid;
} TP;

typedef struct G {
    u8 pad[0x4F8];
    u16 st;
    u16 fl : 1;
} G;

typedef struct Gl {
    G *g;
    u8 pad[8];
    s32 f0C;
} Gl;

typedef struct F {
    u8 pad[0x34];
    u32 f34;
} F;

void TP_RequestSamplingAsync(void);
s32 TP_WaitCalibratedResult(TP *);
void Sound_PlaySe(s32);
s32 Event_ReadOperandValue(s32);
extern F data_ov119_020f2258;
extern Gl data_ov119_020f2f68;

void Event_Cmd31_TouchAreaPrompt(void) {
    TP tp;
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r7;
    u32 key;
    u16 x;
    u16 y;

    Event_ReadOperandValue(1);
    temp_r4 = Event_ReadOperandValue(3);
    temp_r5 = Event_ReadOperandValue(5);
    temp_r6 = temp_r4 + Event_ReadOperandValue(7);
    temp_r7 = temp_r5 + Event_ReadOperandValue(9);
    data_ov119_020f2258.f34 |= 0x4000;
    do {
        TP_RequestSamplingAsync();
    } while (TP_WaitCalibratedResult(&tp) != 0);
    {
        s32 z                   = 0;
        u16 touch               = tp.touch;
        data_ov119_020f2f68.f0C = z;
        x                       = tp.x;
        y                       = tp.y;
        if (touch == 1 && tp.valid == 0) {
            if (x > temp_r4 && x < temp_r6 && y > temp_r5 && y < temp_r7) {
                Sound_PlaySe(0x65);
                data_ov119_020f2f68.g->st += 0xB;
                data_ov119_020f2258.f34 &= ~0x4000;
                return;
            }
        }
    }
    key = (u16) (((*(u16 *) 0x04000130 | *(u16 *) 0x027FFFA8) ^ 0x2FFF) & 0x2FFF);
    if (Event_ReadOperandValue(1) & 0x3FF & key) {
        data_ov119_020f2f68.f0C = 1;
        data_ov119_020f2f68.g->st += 0xB;
        data_ov119_020f2258.f34 &= ~0x4000;
        return;
    }
    data_ov119_020f2f68.g->fl = 1;
}
