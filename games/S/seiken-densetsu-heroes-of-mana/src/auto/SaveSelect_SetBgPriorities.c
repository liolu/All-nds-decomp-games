#include "hwregs.h"
#include "m2c.h"

void SaveSelect_SetBgPriorities(s32 screen, s32 prio0, s32 prio1, s32 prio2, s32 prio3) {
    if (screen == 0) {
        *(volatile u16 *) REG_BG0CNT_ADDR = (u16) ((*(volatile u16 *) REG_BG0CNT_ADDR & ~3) | prio0);
        *(volatile u16 *) REG_BG1CNT_ADDR = (u16) ((*(volatile u16 *) REG_BG1CNT_ADDR & ~3) | prio1);
        *(volatile u16 *) REG_BG2CNT_ADDR = (u16) ((*(volatile u16 *) REG_BG2CNT_ADDR & ~3) | prio2);
        *(volatile u16 *) REG_BG3CNT_ADDR = (u16) ((*(volatile u16 *) REG_BG3CNT_ADDR & ~3) | prio3);
        return;
    }
    *(volatile u16 *) REG_DB_BG0CNT_ADDR = (u16) ((*(volatile u16 *) REG_DB_BG0CNT_ADDR & ~3) | prio0);
    *(volatile u16 *) REG_DB_BG1CNT_ADDR = (u16) ((*(volatile u16 *) REG_DB_BG1CNT_ADDR & ~3) | prio1);
    *(volatile u16 *) REG_DB_BG2CNT_ADDR = (u16) ((*(volatile u16 *) REG_DB_BG2CNT_ADDR & ~3) | prio2);
    *(volatile u16 *) REG_DB_BG3CNT_ADDR = (u16) ((*(volatile u16 *) REG_DB_BG3CNT_ADDR & ~3) | prio3);
}
