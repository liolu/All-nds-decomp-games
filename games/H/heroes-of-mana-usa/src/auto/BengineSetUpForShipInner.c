/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "hwregs.h"
#include "m2c.h"
#include "ov109_state.h"
extern void GX_SetBankForSubBG(s32);
extern void GX_SetBankForSubOBJ(s32);
extern void GXS_SetGraphicsMode(s32);
extern void *ReadShipsFile(s32, s32, s32 *);
extern void *ReadShipsCompFile(s32, s32, s32 *);
extern void DC_FlushAll(void);
extern void GXS_LoadBGPltt(void *, s32, s32);
extern void GXS_LoadBG0Char(void *, s32, s32);
extern void GXS_LoadBG3Scr(void *, s32, s32);
extern void OS_FreeToHeap(s32, s32, void *);
extern void MIi_CpuCopy16(void *, void *, s32);

void BengineSetUpForShipInner(void) {
    s32 paletteSize;
    s32 charSize;
    s32 frameMapSize;
    s32 boardMapSize;
    void *data;
    GX_SetBankForSubBG(0);
    GX_SetBankForSubOBJ(0);
    GX_SetBankForSubBG(4);
    GX_SetBankForSubOBJ(8);
    *(volatile s32 *) REG_DB_DISPCNT_ADDR = (*(volatile s32 *) REG_DB_DISPCNT_ADDR & 0xFFCFFFEF) | 0x200010;
    GXS_SetGraphicsMode(0);
    *(volatile u16 *) REG_DB_BLDCNT_ADDR = 0;
    *(volatile s32 *) REG_DB_BG0OFS_ADDR = 0;
    *(volatile s32 *) REG_DB_BG1OFS_ADDR = 0;
    if (gGameData->nations[gShipScreen->nation].useAltShip) {
        data = ReadShipsFile(0, 7, &paletteSize);
    } else {
        data = ReadShipsFile(0, 3, &paletteSize);
    }
    DC_FlushAll();
    GXS_LoadBGPltt(data, 0, paletteSize);
    if (data != 0) {
        OS_FreeToHeap(0, -1, data);
    }
    *(volatile u16 *) REG_DB_BG0CNT_ADDR = (*(volatile u16 *) REG_DB_BG0CNT_ADDR & 0x43) | 4;
    *(volatile u16 *) REG_DB_BG0CNT_ADDR &= ~3;
    if (gGameData->nations[gShipScreen->nation].useAltShip) {
        data = ReadShipsCompFile(1, 3, &charSize);
    } else {
        data = ReadShipsCompFile(1, 2, &charSize);
    }
    DC_FlushAll();
    GXS_LoadBG0Char(data, 0, charSize);
    if (data != 0) {
        OS_FreeToHeap(0, -1, data);
    }
    if (gGameData->nations[gShipScreen->nation].useAltShip) {
        data = ReadShipsCompFile(2, 0xb, &frameMapSize);
    } else {
        data = ReadShipsCompFile(2, 8, &frameMapSize);
    }
    gShipScreen->mapDirtyB = 1;
    MIi_CpuCopy16(data, gShipScreen->mapBufferB, 0x800);
    if (data != 0) {
        OS_FreeToHeap(0, -1, data);
    }
    *(volatile u16 *) REG_DB_BG3CNT_ADDR = (*(volatile u16 *) REG_DB_BG3CNT_ADDR & 0x43) | 0x204;
    *(volatile u16 *) REG_DB_BG3CNT_ADDR = (*(volatile u16 *) REG_DB_BG3CNT_ADDR & ~3) | 3;
    if (gGameData->nations[gShipScreen->nation].useAltShip) {
        data = ReadShipsCompFile(2, 0xa, &boardMapSize);
    } else {
        data = ReadShipsCompFile(2, 7, &boardMapSize);
    }
    DC_FlushAll();
    GXS_LoadBG3Scr(data, 0, boardMapSize);
    if (data != 0) {
        OS_FreeToHeap(0, -1, data);
    }
    *(volatile s32 *) REG_DB_DISPCNT_ADDR = (*(volatile s32 *) REG_DB_DISPCNT_ADDR & ~0x1F00) | 0x1900;
    *(volatile u16 *) REG_DB_BLDCNT_ADDR  = 0;
}
