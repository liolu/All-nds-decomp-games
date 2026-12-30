#include "hwregs.h"
#include "m2c.h"

void WorldMap_SetBgPriorities(s32 screenNo, s32 priority0, s32 priority1, s32 priority2, s32 priority3) {
    if (screenNo == 0) {
        *(volatile u16 *) REG_BG0CNT_ADDR = (u16) ((*(volatile u16 *) REG_BG0CNT_ADDR & ~3) | priority0);
        *(volatile u16 *) REG_BG1CNT_ADDR = (u16) ((*(volatile u16 *) REG_BG1CNT_ADDR & ~3) | priority1);
        *(volatile u16 *) REG_BG2CNT_ADDR = (u16) ((*(volatile u16 *) REG_BG2CNT_ADDR & ~3) | priority2);
        *(volatile u16 *) REG_BG3CNT_ADDR = (u16) ((*(volatile u16 *) REG_BG3CNT_ADDR & ~3) | priority3);
        return;
    }
    *(volatile u16 *) REG_DB_BG0CNT_ADDR = (u16) ((*(volatile u16 *) REG_DB_BG0CNT_ADDR & ~3) | priority0);
    *(volatile u16 *) REG_DB_BG1CNT_ADDR = (u16) ((*(volatile u16 *) REG_DB_BG1CNT_ADDR & ~3) | priority1);
    *(volatile u16 *) REG_DB_BG2CNT_ADDR = (u16) ((*(volatile u16 *) REG_DB_BG2CNT_ADDR & ~3) | priority2);
    *(volatile u16 *) REG_DB_BG3CNT_ADDR = (u16) ((*(volatile u16 *) REG_DB_BG3CNT_ADDR & ~3) | priority3);
}
