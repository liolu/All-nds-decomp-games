/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u8 pad[0x358];
    u16 : 5;
    u16 flag : 1;
} BaseA;

typedef struct {
    u8 pad[0x4C];
    u32 : 11;
    u32 sel : 1;
} ElemA;

s32 GetOneLineDot(s32, s32, s32);                   /* extern */
extern void *gMessage;

void SetCenteringStr(s32 font, s32 str, s32 end, s32 screen) {
    void *base;
    s32 lineWidth;
    s32 bit;
    s32 window;
    s32 columns;
    s32 startX;

    base = gMessage;
    if (((BaseA *) base)->flag) {
        window    = screen * 0xD0;
        lineWidth = GetOneLineDot(str, end, font);
        window    = (s32) ((u8 *) base + window);
        columns = (s32) M2C_FIELD(window + ((ElemA *) window)->sel * 0x1C, s16 *, 0x6C) - (s32) M2C_FIELD(base, u16 *, 0x364);
        startX  = (columns * 8) / 2 - lineWidth / 2;
        M2C_FIELD(base, u16 *, 0x364)     = (u16) (startX / 8);
        M2C_FIELD(gMessage, u16 *, 0x360) = (u16) (startX & 7);
    }
}
