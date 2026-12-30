#include "hwregs.h"
#include "m2c.h"

s32 G3X_ClearFifo();

s32 G3X_InitMtxStack();

s32 G3X_InitTable();

void G3X_Init(void) {
    G3X_ClearFifo();
    M2C_FIELD((void *) REG_END_VTXS_ADDR, volatile s32 *, 0) = 0;
    do {

    } while (M2C_FIELD((void *) REG_END_VTXS_ADDR, volatile s32 *, 0xFC) & 0x08000000);
    M2C_FIELD((void *) REG_DISP3DCNT_ADDR, volatile u16 *, 0)     = 0U;
    M2C_FIELD((void *) REG_END_VTXS_ADDR, volatile s32 *, 0xFC)   = 0;
    M2C_FIELD((void *) REG_DISP3DCNT_ADDR, volatile s32 *, -0x50) = 0;
    M2C_FIELD((void *) REG_DISP3DCNT_ADDR, volatile u16 *, 0) =
        (u16) (M2C_FIELD((void *) REG_DISP3DCNT_ADDR, volatile u16 *, 0) | 0x2000);
    M2C_FIELD((void *) REG_DISP3DCNT_ADDR, volatile u16 *, 0) =
        (u16) (M2C_FIELD((void *) REG_DISP3DCNT_ADDR, volatile u16 *, 0) | 0x1000);
    M2C_FIELD((void *) REG_DISP3DCNT_ADDR, volatile u16 *, 0) =
        (u16) (M2C_FIELD((void *) REG_DISP3DCNT_ADDR, volatile u16 *, 0) & 0xFFFFCFFD);
    M2C_FIELD((void *) REG_DISP3DCNT_ADDR, volatile u16 *, 0) =
        (u16) ((M2C_FIELD((void *) REG_DISP3DCNT_ADDR, volatile u16 *, 0) & ~0x3000) | 0x10);
    M2C_FIELD((void *) REG_DISP3DCNT_ADDR, volatile u16 *, 0) =
        (u16) (M2C_FIELD((void *) REG_DISP3DCNT_ADDR, volatile u16 *, 0) & 0xCFFB);
    M2C_FIELD((void *) REG_END_VTXS_ADDR, volatile s32 *, 0xFC) |= 0x8000;
    M2C_FIELD((void *) REG_END_VTXS_ADDR, volatile s32 *, 0xFC) =
        ((M2C_FIELD((void *) REG_END_VTXS_ADDR, volatile s32 *, 0xFC) & ~0xC0000000) | 0x80000000);
    G3X_InitMtxStack();
    M2C_FIELD((void *) REG_CLEAR_COLOR_ADDR, volatile s32 *, 0)   = 0;
    M2C_FIELD((void *) REG_CLEAR_COLOR_ADDR, volatile s16 *, 4)   = 0x7FFF;
    M2C_FIELD((void *) REG_CLEAR_COLOR_ADDR, volatile s16 *, 6)   = 0;
    M2C_FIELD((void *) REG_CLEAR_COLOR_ADDR, volatile s32 *, 8)   = 0;
    M2C_FIELD((void *) REG_CLEAR_COLOR_ADDR, volatile s16 *, 0xC) = 0;
    *(u16 *) REG_BG0CNT_ADDR &= ~3;
    G3X_InitTable();
    M2C_FIELD((void *) REG_POLYGON_ATTR_ADDR, volatile s32 *, 0) = 0x1F0080;
    M2C_FIELD((void *) REG_POLYGON_ATTR_ADDR, volatile s32 *, 4) = 0;
    M2C_FIELD((void *) REG_POLYGON_ATTR_ADDR, volatile s32 *, 8) = 0;
}
