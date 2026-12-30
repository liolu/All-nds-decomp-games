/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
typedef struct {
    s32 x;
    s32 y;
    s8 halfWidth;
    s8 halfHeight;
    s8 offsetX;
    s8 offsetY;
    u32 unk_0 : 1;
    u32 enabled : 1;
    u32 pad2 : 2;
    u32 screen : 1;
    u32 behavior : 5;
    u32 randomPhase : 10;
    u32 pad20 : 1;
    u32 unk_21 : 1;
    u32 unk_22 : 2;
    u32 rest : 8;
    u8 anim[0x54];
    s32 unk_64;
    u8 pad68[8];
    s16 comNo;
    s16 pad72;
    s32 objData;
} IconSprite;
void AddIconPutSt(IconSprite *, s32);
void AddObjForCom(void *, u16, u16, s32, s32, u16);
s32 GetRnd(void);
void MIi_CpuClear16(s32, void *, s32);
IconSprite *OS_AllocFromHeap(s32, s32, s32);

IconSprite *SetStatusIcon(s32 comNo, s32 animNo, s32 x, s32 y, s32 paletteNo, s32 priority, s32 behavior, s32 list,
                          s32 objData, s32 screen) {
    IconSprite *icon;
    s32 mask;
    s32 random;

    icon = OS_AllocFromHeap(0, -1, 0x80);
    MIi_CpuClear16(0, icon, 0x80);
    icon->x          = x;
    icon->y          = y;
    icon->halfWidth  = 0x10;
    icon->halfHeight = 0x10;
    icon->offsetX    = 0;
    icon->offsetY    = 0;
    icon->comNo      = comNo;
    icon->screen     = screen;
    icon->unk_22     = 1;
    icon->unk_21     = 1;
    icon->objData    = objData;
    AddObjForCom(icon->anim, (u16) paletteNo, (u16) animNo, icon->objData, priority, icon->screen);
    icon->enabled  = 1;
    icon->unk_0    = icon->enabled;
    icon->behavior = behavior;
    random         = GetRnd();
    mask           = 0xFFF003FF;
    {
        u32 shifted                  = random << 24;
        u32 bits                     = *(u32 *) ((u8 *) icon + 0xC) & mask;
        *(u32 *) ((u8 *) icon + 0xC) = bits | (shifted >> 14);
    }
    icon->unk_64 = mask >> 20;
    AddIconPutSt(icon, list);
    return icon;
}
