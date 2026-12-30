#include "hwregs.h"
#include "m2c.h"

void CTRDGi_ChangeLatestAccessCycle(void *cycle) {
    M2C_FIELD(cycle, s32 *, 0) = (*(u16 *) REG_EXMEMCNT_ADDR & 0xC) >> 2;
    M2C_FIELD(cycle, s32 *, 4) = (*(u16 *) REG_EXMEMCNT_ADDR & 0x10) >> 4;
    *(u16 *) REG_EXMEMCNT_ADDR = (*(u16 *) REG_EXMEMCNT_ADDR & ~0xC) | 0xC;
    *(u16 *) REG_EXMEMCNT_ADDR &= ~0x10;
}
